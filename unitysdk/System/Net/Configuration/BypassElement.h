#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"

namespace System { class String; }
namespace System::Configuration { class ConfigurationPropertyCollection; }

#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENT_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x14A97F20)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A97EF0)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENT_SET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x14A97F50)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A97F80)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A97EC0)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int BypassElement_TypeDefinitionIndex = 50350;

	class BypassElement : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Void _ctor(::System::String* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENT__CTOR_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENT__CTOR_1_OFFSET))(this);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::String* get_Address()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENT_GET_ADDRESS_OFFSET))(this);
		}

		::System::Void set_Address(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENT_SET_ADDRESS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
