#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/Headers/HttpHeaders.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/Nullable_1.h"

namespace System::Net::Http { class HttpContent; }
namespace System::Net::Http::Headers { class ContentDispositionHeaderValue; }
namespace System::Net::Http::Headers { class MediaTypeHeaderValue; }

#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTDISPOSITION_OFFSET UNITYSDK_OFFSET(0x147CF930)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x147BDC40)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x147CF380)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTDISPOSITION_OFFSET UNITYSDK_OFFSET(0x147CF970)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x147D6EC0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x147BFF80)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_EXPIRES_OFFSET UNITYSDK_OFFSET(0x147D6E40)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS__CTOR_OFFSET UNITYSDK_OFFSET(0x147CD780)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int HttpContentHeaders_TypeDefinitionIndex = 59841;

	class HttpContentHeaders : public ::System::Net::Http::Headers::HttpHeaders
	{
	public:
		::System::Net::Http::HttpContent* content; // 0x20

		::System::Void _ctor(::System::Net::Http::HttpContent* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS__CTOR_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Nullable_1<::System::Int64> get_ContentLength()
		{
			return ((::System::Nullable_1<::System::Int64>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTLENGTH_OFFSET))(this);
		}

		::System::Void set_Expires(::System::Nullable_1<::System::DateTimeOffset> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTimeOffset>))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_EXPIRES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentType(::System::Net::Http::Headers::MediaTypeHeaderValue* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::Headers::MediaTypeHeaderValue*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentLength(::System::Nullable_1<::System::Int64> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int64>))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentDisposition(::System::Net::Http::Headers::ContentDispositionHeaderValue* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::Headers::ContentDispositionHeaderValue*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTDISPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Http::Headers::ContentDispositionHeaderValue* get_ContentDisposition()
		{
			return ((::System::Net::Http::Headers::ContentDispositionHeaderValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTDISPOSITION_OFFSET))(this);
		}

		::System::Net::Http::Headers::MediaTypeHeaderValue* get_ContentType()
		{
			return ((::System::Net::Http::Headers::MediaTypeHeaderValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTTYPE_OFFSET))(this);
		}
	};
}
