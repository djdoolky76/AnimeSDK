#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_CSMCONFIG_GET_CSMCLIENTID_OFFSET UNITYSDK_OFFSET(0xD5582F0)
#define AMAZON_UTIL_CSMCONFIG_GET_CSMENABLED_OFFSET UNITYSDK_OFFSET(0xD5582E0)
#define AMAZON_UTIL_CSMCONFIG_GET_CSMHOST_OFFSET UNITYSDK_OFFSET(0xD5582D0)
#define AMAZON_UTIL_CSMCONFIG_GET_CSMPORT_OFFSET UNITYSDK_OFFSET(0xD558360)
#define AMAZON_UTIL_CSMCONFIG_SET_CSMCLIENTID_OFFSET UNITYSDK_OFFSET(0xD558350)
#define AMAZON_UTIL_CSMCONFIG_SET_CSMENABLED_OFFSET UNITYSDK_OFFSET(0xD5582C0)
#define AMAZON_UTIL_CSMCONFIG_SET_CSMHOST_OFFSET UNITYSDK_OFFSET(0xD558370)
#define AMAZON_UTIL_CSMCONFIG_SET_CSMPORT_OFFSET UNITYSDK_OFFSET(0xD558340)
#define AMAZON_UTIL_CSMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD558300)

namespace Amazon::Util
{
	inline static constexpr unsigned int CSMConfig_TypeDefinitionIndex = 40830;

	class CSMConfig : public ::System::Object
	{
	public:
		// static const ::System::String* DEFAULT_HOST; // 0x0
		// static const ::System::Int32 DEFAULT_PORT = 0x7918; // 0x0
		::System::String* _CSMHost_k__BackingField; // 0x10
		::System::String* _CSMClientId_k__BackingField; // 0x18
		::System::Int32 _CSMPort_k__BackingField; // 0x20
		::System::Nullable_1<::System::Boolean> _CSMEnabled_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void set_CSMEnabled(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_SET_CSMENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CSMHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_GET_CSMHOST_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> get_CSMEnabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_GET_CSMENABLED_OFFSET))(this);
		}

		::System::String* get_CSMClientId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_GET_CSMCLIENTID_OFFSET))(this);
		}

		::System::Void set_CSMPort(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_SET_CSMPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CSMClientId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_SET_CSMCLIENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CSMPort()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_GET_CSMPORT_OFFSET))(this);
		}

		::System::Void set_CSMHost(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CSMCONFIG_SET_CSMHOST_OFFSET))(this, E195662459BB85EA);
		}
	};
}
