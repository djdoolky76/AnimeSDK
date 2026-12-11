#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"

namespace System { class String; }
namespace System::Configuration { class ConfigurationPropertyCollection; }

#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A83370)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14A83310)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x14A833A0)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A83340)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A832E0)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int AuthenticationModuleElement_TypeDefinitionIndex = 50274;

	class AuthenticationModuleElement : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Void _ctor(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT__CTOR_OFFSET))(this, F4332CE61B24CE2F);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT__CTOR_1_OFFSET))(this);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT_GET_TYPE_OFFSET))(this);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Void set_Type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENT_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
