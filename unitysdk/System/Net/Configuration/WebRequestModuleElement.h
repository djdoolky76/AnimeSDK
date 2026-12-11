#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Configuration { class ConfigurationPropertyCollection; }

#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x14650400)
#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14650370)
#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14650430)
#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0x146503D0)
#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x146503A0)
#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14650310)
#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14650340)
#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x146502E0)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int WebRequestModuleElement_TypeDefinitionIndex = 49728;

	class WebRequestModuleElement : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Void _ctor(::System::String* EBD30E67C619EA94, ::System::String* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT__CTOR_OFFSET))(this, EBD30E67C619EA94, F001312809ED3B48);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* EBD30E67C619EA94, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT__CTOR_2_OFFSET))(this, EBD30E67C619EA94, F001312809ED3B48);
		}

		::System::Configuration::ConfigurationPropertyCollection* get_Properties()
		{
			return ((::System::Configuration::ConfigurationPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Void set_Type(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_GET_PREFIX_OFFSET))(this);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENT_GET_TYPE_OFFSET))(this);
		}
	};
}
