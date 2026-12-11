#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"

namespace System::Configuration { class ConfigurationPropertyCollection; }

#define SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT_GET_DEFAULTCREDENTIALSHANDLECACHESIZE_OFFSET UNITYSDK_OFFSET(0x14A0DFC0)
#define SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A0DF90)
#define SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT_SET_DEFAULTCREDENTIALSHANDLECACHESIZE_OFFSET UNITYSDK_OFFSET(0x14A0DF30)
#define SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0DF60)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int WindowsAuthenticationElement_TypeDefinitionIndex = 49879;

	class WindowsAuthenticationElement : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT__CTOR_OFFSET))(this);
		}

		::System::Void set_DefaultCredentialsHandleCacheSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT_SET_DEFAULTCREDENTIALSHANDLECACHESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Int32 get_DefaultCredentialsHandleCacheSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WINDOWSAUTHENTICATIONELEMENT_GET_DEFAULTCREDENTIALSHANDLECACHESIZE_OFFSET))(this);
		}
	};
}
