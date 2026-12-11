#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_CLIENTID_OFFSET UNITYSDK_OFFSET(0xD628AE0)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD628AB0)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_HOST_OFFSET UNITYSDK_OFFSET(0xD628AC0)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_PORT_OFFSET UNITYSDK_OFFSET(0xD628AA0)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_CLIENTID_OFFSET UNITYSDK_OFFSET(0xD628A80)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD628A70)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_HOST_OFFSET UNITYSDK_OFFSET(0xD628AD0)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_PORT_OFFSET UNITYSDK_OFFSET(0xD628A90)
#define AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD615AB0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CSMConfiguration_TypeDefinitionIndex = 41455;

	class CSMConfiguration : public ::System::Object
	{
	public:
		::System::String* _Host_k__BackingField; // 0x10
		::System::String* _ClientId_k__BackingField; // 0x18
		::System::Boolean _Enabled_k__BackingField; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 _Port_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_CLIENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Port(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_PORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Port()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_PORT_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_ENABLED_OFFSET))(this);
		}

		::System::String* get_Host()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_HOST_OFFSET))(this);
		}

		::System::Void set_Host(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_SET_HOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCONFIGURATION_GET_CLIENTID_OFFSET))(this);
		}
	};
}
