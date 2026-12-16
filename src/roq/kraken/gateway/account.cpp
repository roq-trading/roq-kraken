/* Copyright (c) 2017-2027, Hans Erik Thrane */

#include "roq/kraken/gateway/account.hpp"

namespace roq {
namespace kraken {
namespace gateway {

// === IMPLEMENTATION ===

Account::Account(Config const &config, std::string_view const &name)
    : name{name}, crypto_{config.get_access_key(name), config.get_access_secret(name), config.get_access_password(name)} {
}

std::string Account::create_body(std::chrono::milliseconds now_utc) {
  return crypto_.create_body(now_utc);
}

std::string Account::create_headers(web::http::Method method, std::string_view const &path, std::string_view const &body) {
  return crypto_.create_headers(method, path, body);
}

}  // namespace gateway
}  // namespace kraken
}  // namespace roq
