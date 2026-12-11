#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"
#include "unitysdk/System/Net/Configuration/UnicodeDecodingConformance.h"
#include "unitysdk/System/Net/Configuration/UnicodeEncodingConformance.h"

namespace System::Configuration { class ConfigurationPropertyCollection; }

#define SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A46610)
#define SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_GET_UNICODEDECODINGCONFORMANCE_OFFSET UNITYSDK_OFFSET(0x14A465E0)
#define SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_GET_UNICODEENCODINGCONFORMANCE_OFFSET UNITYSDK_OFFSET(0x14A46550)
#define SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_SET_UNICODEDECODINGCONFORMANCE_OFFSET UNITYSDK_OFFSET(0x14A46580)
#define SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_SET_UNICODEENCODINGCONFORMANCE_OFFSET UNITYSDK_OFFSET(0x14A46640)
#define SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A465B0)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int WebUtilityElement_TypeDefinitionIndex = 50112;

	class WebUtilityElement : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT__CTOR_OFFSET))(this);
		}

		::System::Net::Configuration::UnicodeEncodingConformance get_UnicodeEncodingConformance()
		{
			return ((::System::Net::Configuration::UnicodeEncodingConformance(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_GET_UNICODEENCODINGCONFORMANCE_OFFSET))(this);
		}

		::System::Void set_UnicodeDecodingConformance(::System::Net::Configuration::UnicodeDecodingConformance E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::UnicodeDecodingConformance))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_SET_UNICODEDECODINGCONFORMANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Configuration::UnicodeDecodingConformance get_UnicodeDecodingConformance()
		{
			return ((::System::Net::Configuration::UnicodeDecodingConformance(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_GET_UNICODEDECODINGCONFORMANCE_OFFSET))(this);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Void set_UnicodeEncodingConformance(::System::Net::Configuration::UnicodeEncodingConformance E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::UnicodeEncodingConformance))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBUTILITYELEMENT_SET_UNICODEENCODINGCONFORMANCE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
