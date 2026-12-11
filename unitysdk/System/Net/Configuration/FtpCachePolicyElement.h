#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"
#include "unitysdk/System/Net/Cache/RequestCacheLevel.h"

namespace System::Configuration { class ConfigurationPropertyCollection; }
namespace System::Xml { class XmlReader; }

#define SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_DESERIALIZEELEMENT_OFFSET UNITYSDK_OFFSET(0x14A63140)
#define SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_GET_POLICYLEVEL_OFFSET UNITYSDK_OFFSET(0x14A631A0)
#define SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A63170)
#define SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_RESET_OFFSET UNITYSDK_OFFSET(0x14A631D0)
#define SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_SET_POLICYLEVEL_OFFSET UNITYSDK_OFFSET(0x14A63200)
#define SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A63230)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int FtpCachePolicyElement_TypeDefinitionIndex = 50173;

	class FtpCachePolicyElement : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT__CTOR_OFFSET))(this);
		}

		::System::Void DeserializeElement(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Boolean BC36338FF58196AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_DESERIALIZEELEMENT_OFFSET))(this, E7463CBF5EA2F720, BC36338FF58196AC);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Net::Cache::RequestCacheLevel get_PolicyLevel()
		{
			return ((::System::Net::Cache::RequestCacheLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_GET_POLICYLEVEL_OFFSET))(this);
		}

		::System::Void Reset(::System::Configuration::ConfigurationElement* FDE670A1991F50D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Configuration::ConfigurationElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_RESET_OFFSET))(this, FDE670A1991F50D0);
		}

		::System::Void set_PolicyLevel(::System::Net::Cache::RequestCacheLevel E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Cache::RequestCacheLevel))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_FTPCACHEPOLICYELEMENT_SET_POLICYLEVEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
