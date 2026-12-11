#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_UTIL_PROXYCONFIG_GET_BYPASSLIST_OFFSET UNITYSDK_OFFSET(0xD659680)
#define AMAZON_UTIL_PROXYCONFIG_GET_BYPASSONLOCAL_OFFSET UNITYSDK_OFFSET(0xD6596E0)
#define AMAZON_UTIL_PROXYCONFIG_GET_HOST_OFFSET UNITYSDK_OFFSET(0xD659640)
#define AMAZON_UTIL_PROXYCONFIG_GET_PASSWORD_OFFSET UNITYSDK_OFFSET(0xD6596C0)
#define AMAZON_UTIL_PROXYCONFIG_GET_PORT_OFFSET UNITYSDK_OFFSET(0xD659650)
#define AMAZON_UTIL_PROXYCONFIG_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xD6596A0)
#define AMAZON_UTIL_PROXYCONFIG_SET_BYPASSLIST_OFFSET UNITYSDK_OFFSET(0xD6596B0)
#define AMAZON_UTIL_PROXYCONFIG_SET_BYPASSONLOCAL_OFFSET UNITYSDK_OFFSET(0xD6596F0)
#define AMAZON_UTIL_PROXYCONFIG_SET_HOST_OFFSET UNITYSDK_OFFSET(0xD659690)
#define AMAZON_UTIL_PROXYCONFIG_SET_PASSWORD_OFFSET UNITYSDK_OFFSET(0xD6596D0)
#define AMAZON_UTIL_PROXYCONFIG_SET_PORT_OFFSET UNITYSDK_OFFSET(0xD659630)
#define AMAZON_UTIL_PROXYCONFIG_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0xD659660)
#define AMAZON_UTIL_PROXYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD659670)

namespace Amazon::Util
{
	inline static constexpr unsigned int ProxyConfig_TypeDefinitionIndex = 41580;

	class ProxyConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _BypassList_k__BackingField; // 0x10
		::System::String* _Host_k__BackingField; // 0x18
		::System::String* _Username_k__BackingField; // 0x20
		::System::String* _Password_k__BackingField; // 0x28
		::System::Boolean _BypassOnLocal_k__BackingField; // 0x30
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::System::Int32> _Port_k__BackingField; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void set_Port(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_SET_PORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Host()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_GET_HOST_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> get_Port()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_GET_PORT_OFFSET))(this);
		}

		::System::Void set_Username(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_SET_USERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_BypassList()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_GET_BYPASSLIST_OFFSET))(this);
		}

		::System::Void set_Host(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_SET_HOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Username()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_GET_USERNAME_OFFSET))(this);
		}

		::System::Void set_BypassList(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_SET_BYPASSLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Password()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_GET_PASSWORD_OFFSET))(this);
		}

		::System::Void set_Password(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_SET_PASSWORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_BypassOnLocal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_GET_BYPASSONLOCAL_OFFSET))(this);
		}

		::System::Void set_BypassOnLocal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROXYCONFIG_SET_BYPASSONLOCAL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
