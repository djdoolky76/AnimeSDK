#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSENDPOINTDISCOVERYENABLED_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD586110)
#define AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSENDPOINTDISCOVERYENABLED_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD586120)
#define AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSENDPOINTDISCOVERYENABLED__CTOR_OFFSET UNITYSDK_OFFSET(0xD585F70)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int EnvironmentVariableAWSEndpointDiscoveryEnabled_TypeDefinitionIndex = 40971;

	class EnvironmentVariableAWSEndpointDiscoveryEnabled : public ::System::Object
	{
	public:
		// static const ::System::String* ENVIRONMENT_VARIABLE_AWS_ENABLE_ENDPOINT_DISCOVERY; // 0x0
		::System::Boolean _Enabled_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSENDPOINTDISCOVERYENABLED__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSENDPOINTDISCOVERYENABLED_GET_ENABLED_OFFSET))(this);
		}

		::System::Void set_Enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSENDPOINTDISCOVERYENABLED_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
