#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Util { class CSMConfig; }
namespace Amazon::Util { class LoggingConfig; }
namespace Amazon::Util { class ProxyConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Xml::Linq { class XElement; }

#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_CHOOSE_OFFSET UNITYSDK_OFFSET(0xD600200)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GETSERVICESECTION_OFFSET UNITYSDK_OFFSET(0xD5FFDC0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_APPLICATIONNAME_OFFSET UNITYSDK_OFFSET(0xD5FFD90)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CORRECTFORCLOCKSKEW_OFFSET UNITYSDK_OFFSET(0xD600270)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMCLIENTID_OFFSET UNITYSDK_OFFSET(0xD600290)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMCONFIG_OFFSET UNITYSDK_OFFSET(0xD5FFED0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMENABLED_OFFSET UNITYSDK_OFFSET(0xD5FFF30)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMPORT_OFFSET UNITYSDK_OFFSET(0xD6001A0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_ENDPOINTDEFINITION_OFFSET UNITYSDK_OFFSET(0xD600190)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_INITIALIZECOLLECTIONS_OFFSET UNITYSDK_OFFSET(0xD5FFEA0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_LOGGING_OFFSET UNITYSDK_OFFSET(0xD5FFEF0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD6001E0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_PROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD6001F0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_PROXY_OFFSET UNITYSDK_OFFSET(0xD5FFF00)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5FFF40)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD5FFE90)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_SERVICESECTIONS_OFFSET UNITYSDK_OFFSET(0xD600170)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_USEALTERNATEUSERAGENTHEADER_OFFSET UNITYSDK_OFFSET(0xD600280)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_USESDKCACHE_OFFSET UNITYSDK_OFFSET(0xD5FFDA0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_APPLICATIONNAME_OFFSET UNITYSDK_OFFSET(0xD600260)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CORRECTFORCLOCKSKEW_OFFSET UNITYSDK_OFFSET(0xD5FFEC0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMCLIENTID_OFFSET UNITYSDK_OFFSET(0xD5FFDB0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMCONFIG_OFFSET UNITYSDK_OFFSET(0xD5FFEB0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMENABLED_OFFSET UNITYSDK_OFFSET(0xD6001C0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMPORT_OFFSET UNITYSDK_OFFSET(0xD600250)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_ENDPOINTDEFINITION_OFFSET UNITYSDK_OFFSET(0xD6001D0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_INITIALIZECOLLECTIONS_OFFSET UNITYSDK_OFFSET(0xD600240)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_LOGGING_OFFSET UNITYSDK_OFFSET(0xD5FFF20)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD600160)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_PROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD5FFF10)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_PROXY_OFFSET UNITYSDK_OFFSET(0xD600180)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD600220)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD6001B0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_SERVICESECTIONS_OFFSET UNITYSDK_OFFSET(0xD6002A0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_USEALTERNATEUSERAGENTHEADER_OFFSET UNITYSDK_OFFSET(0xD5FFEE0)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_USESDKCACHE_OFFSET UNITYSDK_OFFSET(0xD600040)
#define AMAZON_UTIL_INTERNAL_ROOTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD600050)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int RootConfig_TypeDefinitionIndex = 41330;

	class RootConfig : public ::System::Object
	{
	public:
		// static const ::System::String* _rootAwsSectionName; // 0x0
		::System::String* _ApplicationName_k__BackingField; // 0x10
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Xml::Linq::XElement*>* _ServiceSections_k__BackingField; // 0x18
		::System::String* _EndpointDefinition_k__BackingField; // 0x20
		::Amazon::Util::CSMConfig* _CSMConfig_k__BackingField; // 0x28
		::System::String* _Region_k__BackingField; // 0x30
		::System::String* _ProfileName_k__BackingField; // 0x38
		::Amazon::Util::LoggingConfig* _Logging_k__BackingField; // 0x40
		::System::String* _CSMClientId_k__BackingField; // 0x48
		::System::String* _ProfilesLocation_k__BackingField; // 0x50
		::Amazon::Util::ProxyConfig* _Proxy_k__BackingField; // 0x58
		::System::Nullable_1<::System::Int32> _CSMPort_k__BackingField; // 0x60
		::System::Boolean _UseSdkCache_k__BackingField; // 0x68
		::System::Boolean _CorrectForClockSkew_k__BackingField; // 0x69
		::System::Nullable_1<::System::Boolean> _CSMEnabled_k__BackingField; // 0x6A
		::System::Boolean _UseAlternateUserAgentHeader_k__BackingField; // 0x6C
		::System::Boolean _InitializeCollections_k__BackingField; // 0x6D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_ApplicationName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_APPLICATIONNAME_OFFSET))(this);
		}

		::System::Boolean get_UseSdkCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_USESDKCACHE_OFFSET))(this);
		}

		::System::Void set_CSMClientId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMCLIENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Linq::XElement* GetServiceSection(::System::String* A174301A42554A98)
		{
			return ((::System::Xml::Linq::XElement*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GETSERVICESECTION_OFFSET))(this, A174301A42554A98);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_REGION_OFFSET))(this);
		}

		::System::Boolean get_InitializeCollections()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_INITIALIZECOLLECTIONS_OFFSET))(this);
		}

		::System::Void set_CSMConfig(::Amazon::Util::CSMConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::CSMConfig*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CorrectForClockSkew(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CORRECTFORCLOCKSKEW_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Util::CSMConfig* get_CSMConfig()
		{
			return ((::Amazon::Util::CSMConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMCONFIG_OFFSET))(this);
		}

		::System::Void set_UseAlternateUserAgentHeader(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_USEALTERNATEUSERAGENTHEADER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Util::LoggingConfig* get_Logging()
		{
			return ((::Amazon::Util::LoggingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_LOGGING_OFFSET))(this);
		}

		::Amazon::Util::ProxyConfig* get_Proxy()
		{
			return ((::Amazon::Util::ProxyConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_PROXY_OFFSET))(this);
		}

		::System::Void set_ProfilesLocation(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_PROFILESLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Logging(::Amazon::Util::LoggingConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::LoggingConfig*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_LOGGING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_CSMEnabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMENABLED_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* get_RegionEndpoint()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_REGIONENDPOINT_OFFSET))(this);
		}

		::System::Void set_UseSdkCache(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_USESDKCACHE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_PROFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Xml::Linq::XElement*>* get_ServiceSections()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Xml::Linq::XElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_SERVICESECTIONS_OFFSET))(this);
		}

		::System::Void set_Proxy(::Amazon::Util::ProxyConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::ProxyConfig*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_PROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_EndpointDefinition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_ENDPOINTDEFINITION_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> get_CSMPort()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMPORT_OFFSET))(this);
		}

		::System::Void set_Region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CSMEnabled(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointDefinition(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_ENDPOINTDEFINITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ProfileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_PROFILENAME_OFFSET))(this);
		}

		::System::String* get_ProfilesLocation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_PROFILESLOCATION_OFFSET))(this);
		}

		static ::System::String* Choose(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_CHOOSE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void set_RegionEndpoint(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_REGIONENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InitializeCollections(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_INITIALIZECOLLECTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CSMPort(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_CSMPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ApplicationName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_APPLICATIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CorrectForClockSkew()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CORRECTFORCLOCKSKEW_OFFSET))(this);
		}

		::System::Boolean get_UseAlternateUserAgentHeader()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_USEALTERNATEUSERAGENTHEADER_OFFSET))(this);
		}

		::System::String* get_CSMClientId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_GET_CSMCLIENTID_OFFSET))(this);
		}

		::System::Void set_ServiceSections(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Xml::Linq::XElement*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Xml::Linq::XElement*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ROOTCONFIG_SET_SERVICESECTIONS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
