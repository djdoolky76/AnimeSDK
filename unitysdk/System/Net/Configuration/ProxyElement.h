#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"
#include "unitysdk/System/Net/Configuration/ProxyElement_AutoDetectValues.h"
#include "unitysdk/System/Net/Configuration/ProxyElement_BypassOnLocalValues.h"
#include "unitysdk/System/Net/Configuration/ProxyElement_UseSystemDefaultValues.h"

namespace System { class Uri; }
namespace System::Configuration { class ConfigurationPropertyCollection; }

#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_AUTODETECT_OFFSET UNITYSDK_OFFSET(0x14A6FE50)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_BYPASSONLOCAL_OFFSET UNITYSDK_OFFSET(0x14A6FE20)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A6FE80)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_PROXYADDRESS_OFFSET UNITYSDK_OFFSET(0x14A6FF40)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_SCRIPTLOCATION_OFFSET UNITYSDK_OFFSET(0x14A6FEE0)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_USESYSTEMDEFAULT_OFFSET UNITYSDK_OFFSET(0x14A6FFA0)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_AUTODETECT_OFFSET UNITYSDK_OFFSET(0x14A6FDF0)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_BYPASSONLOCAL_OFFSET UNITYSDK_OFFSET(0x14A6FEB0)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_PROXYADDRESS_OFFSET UNITYSDK_OFFSET(0x14A6FDC0)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_SCRIPTLOCATION_OFFSET UNITYSDK_OFFSET(0x14A6FF10)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_USESYSTEMDEFAULT_OFFSET UNITYSDK_OFFSET(0x14A6FFD0)
#define SYSTEM_NET_CONFIGURATION_PROXYELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A6FF70)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int ProxyElement_TypeDefinitionIndex = 50206;

	class ProxyElement : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT__CTOR_OFFSET))(this);
		}

		::System::Void set_ProxyAddress(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_PROXYADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AutoDetect(::System::Net::Configuration::ProxyElement_AutoDetectValues E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::ProxyElement_AutoDetectValues))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_AUTODETECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Configuration::ProxyElement_BypassOnLocalValues get_BypassOnLocal()
		{
			return ((::System::Net::Configuration::ProxyElement_BypassOnLocalValues(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_BYPASSONLOCAL_OFFSET))(this);
		}

		::System::Net::Configuration::ProxyElement_AutoDetectValues get_AutoDetect()
		{
			return ((::System::Net::Configuration::ProxyElement_AutoDetectValues(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_AUTODETECT_OFFSET))(this);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Void set_BypassOnLocal(::System::Net::Configuration::ProxyElement_BypassOnLocalValues E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::ProxyElement_BypassOnLocalValues))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_BYPASSONLOCAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_ScriptLocation()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_SCRIPTLOCATION_OFFSET))(this);
		}

		::System::Void set_ScriptLocation(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_SCRIPTLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_ProxyAddress()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_PROXYADDRESS_OFFSET))(this);
		}

		::System::Net::Configuration::ProxyElement_UseSystemDefaultValues get_UseSystemDefault()
		{
			return ((::System::Net::Configuration::ProxyElement_UseSystemDefaultValues(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_GET_USESYSTEMDEFAULT_OFFSET))(this);
		}

		::System::Void set_UseSystemDefault(::System::Net::Configuration::ProxyElement_UseSystemDefaultValues E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::ProxyElement_UseSystemDefaultValues))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_PROXYELEMENT_SET_USESYSTEMDEFAULT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
