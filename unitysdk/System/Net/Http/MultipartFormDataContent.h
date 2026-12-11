#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/MultipartContent.h"

namespace System { class String; }
namespace System::Net::Http { class HttpContent; }

#define SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADDCONTENTDISPOSITION_OFFSET UNITYSDK_OFFSET(0x147CF500)
#define SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADD_1_OFFSET UNITYSDK_OFFSET(0x147CF8C0)
#define SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADD_2_OFFSET UNITYSDK_OFFSET(0x147CF9D0)
#define SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADD_OFFSET UNITYSDK_OFFSET(0x147CF4E0)
#define SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147CF7F0)

namespace System::Net::Http
{
	inline static constexpr unsigned int MultipartFormDataContent_TypeDefinitionIndex = 59827;

	class MultipartFormDataContent : public ::System::Net::Http::MultipartContent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT__CTOR_OFFSET))(this);
		}

		::System::Void Add(::System::Net::Http::HttpContent* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADD_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void Add_1(::System::Net::Http::HttpContent* EE7BAD7D08F5004D, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADD_1_OFFSET))(this, EE7BAD7D08F5004D, E72BDBB74FF9E4A2);
		}

		::System::Void AddContentDisposition(::System::Net::Http::HttpContent* EE7BAD7D08F5004D, ::System::String* E72BDBB74FF9E4A2, ::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADDCONTENTDISPOSITION_OFFSET))(this, EE7BAD7D08F5004D, E72BDBB74FF9E4A2, F13DBDEDEC1CD97D);
		}

		::System::Void Add_2(::System::Net::Http::HttpContent* EE7BAD7D08F5004D, ::System::String* E72BDBB74FF9E4A2, ::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTFORMDATACONTENT_ADD_2_OFFSET))(this, EE7BAD7D08F5004D, E72BDBB74FF9E4A2, F13DBDEDEC1CD97D);
		}
	};
}
