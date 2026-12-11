#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationSection.h"

namespace System::Configuration { class ConfigurationElement; }
namespace System::Configuration { class ConfigurationPropertyCollection; }
namespace System::Net::Configuration { class BypassElementCollection; }
namespace System::Net::Configuration { class ModuleElement; }
namespace System::Net::Configuration { class ProxyElement; }

#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_BYPASSLIST_OFFSET UNITYSDK_OFFSET(0x14A55D90)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x14A55E20)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x14A55D30)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A55E80)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x14A55CD0)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14A55EB0)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_POSTDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14A55D00)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_RESET_OFFSET UNITYSDK_OFFSET(0x14A55DF0)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x14A55DC0)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_SET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14A55E50)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A55D60)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int DefaultProxySection_TypeDefinitionIndex = 50139;

	class DefaultProxySection : public ::System::Configuration::ConfigurationSection
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION__CTOR_OFFSET))(this);
		}

		::System::Net::Configuration::ProxyElement* get_Proxy()
		{
			return ((::System::Net::Configuration::ProxyElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_PROXY_OFFSET))(this);
		}

		::System::Void PostDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_POSTDESERIALIZE_OFFSET))(this);
		}

		::System::Net::Configuration::ModuleElement* get_Module()
		{
			return ((::System::Net::Configuration::ModuleElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_MODULE_OFFSET))(this);
		}

		::System::Net::Configuration::BypassElementCollection* get_BypassList()
		{
			return ((::System::Net::Configuration::BypassElementCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_BYPASSLIST_OFFSET))(this);
		}

		::System::Void set_Enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset(::System::Configuration::ConfigurationElement* FDE670A1991F50D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Configuration::ConfigurationElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_RESET_OFFSET))(this, FDE670A1991F50D0);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_ENABLED_OFFSET))(this);
		}

		::System::Void set_UseDefaultCredentials(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_SET_USEDEFAULTCREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Boolean get_UseDefaultCredentials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTION_GET_USEDEFAULTCREDENTIALS_OFFSET))(this);
		}
	};
}
