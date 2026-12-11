#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Net { class ICredentials; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_GETPROXY_OFFSET UNITYSDK_OFFSET(0xD663160)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD663170)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_GET_PROXYURI_OFFSET UNITYSDK_OFFSET(0xD662FD0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_ISBYPASSED_OFFSET UNITYSDK_OFFSET(0xD663180)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD662FE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_SET_PROXYURI_OFFSET UNITYSDK_OFFSET(0xD662FF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD663090)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD663080)
#define AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0xD663000)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int WebProxy_TypeDefinitionIndex = 41624;

	class WebProxy : public ::System::Object
	{
	public:
		::System::Uri* _ProxyUri_k__BackingField; // 0x10
		::System::Net::ICredentials* _Credentials_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* B0A2566AC11AD135)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY__CTOR_OFFSET))(this, B0A2566AC11AD135);
		}

		::System::Void _ctor_1(::System::String* B3F9BBA06771D5C4, ::System::Int32 B1DBDBA5F3B4B7C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY__CTOR_1_OFFSET))(this, B3F9BBA06771D5C4, B1DBDBA5F3B4B7C7);
		}

		::System::Void _ctor_2(::System::Uri* B0A2566AC11AD135)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY__CTOR_2_OFFSET))(this, B0A2566AC11AD135);
		}

		::System::Uri* get_ProxyUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_GET_PROXYURI_OFFSET))(this);
		}

		::System::Void set_Credentials(::System::Net::ICredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProxyUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_SET_PROXYURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* GetProxy(::System::Uri* A5EC181AC2EC5E6E)
		{
			return ((::System::Uri*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_GETPROXY_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		::System::Net::ICredentials* get_Credentials()
		{
			return ((::System::Net::ICredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Boolean IsBypassed(::System::Uri* A7E857C37D346160)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_WEBPROXY_ISBYPASSED_OFFSET))(this, A7E857C37D346160);
		}
	};
}
