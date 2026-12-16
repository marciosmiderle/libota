#include <thread>

#undef new // Arduino.h error
#include <httplib.h>

class HttpTestServer {
  bool stopped = false;
  std::thread th;

public:
  httplib::Server hlsvr;

  std::string ROOT_DIR = "WWW_DIR";
  int         PORT     = 8080;

  std::string request;
  std::string response;

  bool response400 = false;
  bool response503 = false;
  bool closeWithoutResponse = false;
  bool delayResponse = false;

  virtual ~HttpTestServer();
  void start();
  void stop();
  void join();

  static std::string okResponse();
  static std::string nokResponse503();
  static std::string nokResponse400();

 private:
  void serve();
};
