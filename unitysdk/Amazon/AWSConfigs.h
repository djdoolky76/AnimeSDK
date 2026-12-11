#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/LoggingOptions.h"
#include "unitysdk/Amazon/ResponseLoggingOption.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class HttpClientFactory; }
namespace Amazon::Runtime::Telemetry { class TelemetryProvider; }
namespace Amazon::Util { class CSMConfig; }
namespace Amazon::Util { class LoggingConfig; }
namespace Amazon::Util { class ProxyConfig; }
namespace Amazon::Util::Internal { class RootConfig; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::ComponentModel { class PropertyChangedEventHandler; }
namespace System::Diagnostics { class TraceListener; }

#define AMAZON_AWSCONFIGS_ADDTRACELISTENER_OFFSET UNITYSDK_OFFSET(0xD64BBC0)
#define AMAZON_AWSCONFIGS_ADD_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xD6380E0)
#define AMAZON_AWSCONFIGS_GETCONFIGBOOL_OFFSET UNITYSDK_OFFSET(0xD64C5F0)
#define AMAZON_AWSCONFIGS_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD64AF80)
#define AMAZON_AWSCONFIGS_GETLOGGINGSETTING_OFFSET UNITYSDK_OFFSET(0xD64AF40)
#define AMAZON_AWSCONFIGS_GETUTCNOW_OFFSET UNITYSDK_OFFSET(0xD64C560)
#define AMAZON_AWSCONFIGS_GET_AWSPROFILENAME_OFFSET UNITYSDK_OFFSET(0xD64C420)
#define AMAZON_AWSCONFIGS_GET_AWSPROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD615720)
#define AMAZON_AWSCONFIGS_GET_AWSREGION_OFFSET UNITYSDK_OFFSET(0xD64B470)
#define AMAZON_AWSCONFIGS_GET_CLOCKOFFSET_OFFSET UNITYSDK_OFFSET(0xD64C2E0)
#define AMAZON_AWSCONFIGS_GET_CORRECTFORCLOCKSKEW_OFFSET UNITYSDK_OFFSET(0xD5FC400)
#define AMAZON_AWSCONFIGS_GET_CSMCONFIG_OFFSET UNITYSDK_OFFSET(0xD5EC120)
#define AMAZON_AWSCONFIGS_GET_ENDPOINTDEFINITION_OFFSET UNITYSDK_OFFSET(0xD617790)
#define AMAZON_AWSCONFIGS_GET_HTTPCLIENTFACTORY_OFFSET UNITYSDK_OFFSET(0xD64B520)
#define AMAZON_AWSCONFIGS_GET_INITIALIZECOLLECTIONS_OFFSET UNITYSDK_OFFSET(0xD64C1D0)
#define AMAZON_AWSCONFIGS_GET_LOGGINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD5F9260)
#define AMAZON_AWSCONFIGS_GET_LOGGING_OFFSET UNITYSDK_OFFSET(0xD64AEE0)
#define AMAZON_AWSCONFIGS_GET_LOGMETRICS_OFFSET UNITYSDK_OFFSET(0xD64B9F0)
#define AMAZON_AWSCONFIGS_GET_MANUALCLOCKCORRECTION_OFFSET UNITYSDK_OFFSET(0xD637500)
#define AMAZON_AWSCONFIGS_GET_PROXYCONFIG_OFFSET UNITYSDK_OFFSET(0xD636930)
#define AMAZON_AWSCONFIGS_GET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD64C470)
#define AMAZON_AWSCONFIGS_GET_RESPONSELOGGING_OFFSET UNITYSDK_OFFSET(0xD64C040)
#define AMAZON_AWSCONFIGS_GET_TELEMETRYPROVIDER_OFFSET UNITYSDK_OFFSET(0xD64C3E0)
#define AMAZON_AWSCONFIGS_GET_USEALTERNATEUSERAGENTHEADER_OFFSET UNITYSDK_OFFSET(0xD636B60)
#define AMAZON_AWSCONFIGS_GET_USESDKCACHE_OFFSET UNITYSDK_OFFSET(0xD60C210)
#define AMAZON_AWSCONFIGS_ONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xD64BA50)
#define AMAZON_AWSCONFIGS_REMOVETRACELISTENER_OFFSET UNITYSDK_OFFSET(0xD64AF90)
#define AMAZON_AWSCONFIGS_REMOVE_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xD64B690)
#define AMAZON_AWSCONFIGS_SET_AWSPROFILENAME_OFFSET UNITYSDK_OFFSET(0xD64C220)
#define AMAZON_AWSCONFIGS_SET_AWSPROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD64C170)
#define AMAZON_AWSCONFIGS_SET_AWSREGION_OFFSET UNITYSDK_OFFSET(0xD64AE20)
#define AMAZON_AWSCONFIGS_SET_CLOCKOFFSET_OFFSET UNITYSDK_OFFSET(0xD64B4C0)
#define AMAZON_AWSCONFIGS_SET_CORRECTFORCLOCKSKEW_OFFSET UNITYSDK_OFFSET(0xD64C380)
#define AMAZON_AWSCONFIGS_SET_CSMCONFIG_OFFSET UNITYSDK_OFFSET(0xD64C320)
#define AMAZON_AWSCONFIGS_SET_ENDPOINTDEFINITION_OFFSET UNITYSDK_OFFSET(0xD64C110)
#define AMAZON_AWSCONFIGS_SET_HTTPCLIENTFACTORY_OFFSET UNITYSDK_OFFSET(0xD64C280)
#define AMAZON_AWSCONFIGS_SET_INITIALIZECOLLECTIONS_OFFSET UNITYSDK_OFFSET(0xD64AE80)
#define AMAZON_AWSCONFIGS_SET_LOGGING_OFFSET UNITYSDK_OFFSET(0xD64C0A0)
#define AMAZON_AWSCONFIGS_SET_LOGMETRICS_OFFSET UNITYSDK_OFFSET(0xD64B620)
#define AMAZON_AWSCONFIGS_SET_MANUALCLOCKCORRECTION_OFFSET UNITYSDK_OFFSET(0xD64B560)
#define AMAZON_AWSCONFIGS_SET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD64B7F0)
#define AMAZON_AWSCONFIGS_SET_RESPONSELOGGING_OFFSET UNITYSDK_OFFSET(0xD64BAF0)
#define AMAZON_AWSCONFIGS_SET_TELEMETRYPROVIDER_OFFSET UNITYSDK_OFFSET(0xD64BB60)
#define AMAZON_AWSCONFIGS_SET_USEALTERNATEUSERAGENTHEADER_OFFSET UNITYSDK_OFFSET(0xD64ADC0)
#define AMAZON_AWSCONFIGS_SET_USESDKCACHE_OFFSET UNITYSDK_OFFSET(0xD64C590)
#define AMAZON_AWSCONFIGS_TRACELISTENERS_OFFSET UNITYSDK_OFFSET(0xD64B870)
#define AMAZON_AWSCONFIGS_XMLSECTIONEXISTS_OFFSET UNITYSDK_OFFSET(0xD64B860)
#define AMAZON_AWSCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD64C640)

namespace Amazon
{
	inline static constexpr unsigned int AWSConfigs_TypeDefinitionIndex = 41534;

	class AWSConfigs : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Diagnostics::TraceListener*>*>** StaticGet__traceListeners()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Diagnostics::TraceListener*>*>**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x270, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_standardConfigs()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x278, 2);
		}
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x280, 2);
		}
		static ::System::String** StaticGet__endpointDefinition()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x288, 2);
		}
		static ::System::String** StaticGet__awsRegion()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x290, 2);
		}
		static ::Amazon::Runtime::Telemetry::TelemetryProvider** StaticGet__telemetryProvider()
		{
			return (::Amazon::Runtime::Telemetry::TelemetryProvider**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x298, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_validSeparators()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2A0, 2);
		}
		static ::System::Func_1<::System::DateTime>** StaticGet_utcNowSource()
		{
			return (::System::Func_1<::System::DateTime>**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2A8, 2);
		}
		static ::System::String** StaticGet__awsAccountsLocation()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2B0, 2);
		}
		static ::System::ComponentModel::PropertyChangedEventHandler** StaticGet_mPropertyChanged()
		{
			return (::System::ComponentModel::PropertyChangedEventHandler**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2B8, 2);
		}
		static ::System::String** StaticGet__awsProfileName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2C0, 2);
		}
		static ::System::Object** StaticGet_propertyChangedLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2C8, 2);
		}
		static ::Amazon::Runtime::HttpClientFactory** StaticGet__HttpClientFactory_k__BackingField()
		{
			return (::Amazon::Runtime::HttpClientFactory**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2D0, 2);
		}
		static ::Amazon::Util::Internal::RootConfig** StaticGet__rootConfig()
		{
			return (::Amazon::Util::Internal::RootConfig**)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x2D8, 2);
		}
		static ::Amazon::LoggingOptions* StaticGet__logging()
		{
			return (::Amazon::LoggingOptions*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x100, 1);
		}
		static ::System::Boolean* StaticGet_configPresent()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x104, 1);
		}
		static ::System::Boolean* StaticGet__initializeCollections()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x105, 1);
		}
		static ::System::Boolean* StaticGet__useSdkCache()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x106, 1);
		}
		static ::System::Boolean* StaticGet__logMetrics()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x107, 1);
		}
		static ::Amazon::ResponseLoggingOption* StaticGet__responseLogging()
		{
			return (::Amazon::ResponseLoggingOption*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x108, 1);
		}
		static ::System::TimeSpan* StaticGet__ClockOffset_k__BackingField()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigs_TypeDefinitionIndex)->GetStaticField(0x110, 1);
		}
		// static const ::System::String* AWSRegionKey; // 0x0
		// static const ::System::String* AWSProfileNameKey; // 0x0
		// static const ::System::String* AWSProfilesLocationKey; // 0x0
		// static const ::System::String* LoggingKey; // 0x0
		// static const ::System::String* ResponseLoggingKey; // 0x0
		// static const ::System::String* LogMetricsKey; // 0x0
		// static const ::System::String* EndpointDefinitionKey; // 0x0
		// static const ::System::String* UseSdkCacheKey; // 0x0
		// static const ::System::String* InitializeCollectionsKey; // 0x0
		// static const ::System::String* LoggingDestinationProperty; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS__CCTOR_OFFSET))();
		}

		static ::System::String* get_EndpointDefinition()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_ENDPOINTDEFINITION_OFFSET))();
		}

		static ::System::Void set_UseAlternateUserAgentHeader(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_USEALTERNATEUSERAGENTHEADER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_AWSRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_AWSREGION_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_InitializeCollections(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_INITIALIZECOLLECTIONS_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::LoggingOptions get_Logging()
		{
			return ((::Amazon::LoggingOptions(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_LOGGING_OFFSET))();
		}

		static ::Amazon::Util::ProxyConfig* get_ProxyConfig()
		{
			return ((::Amazon::Util::ProxyConfig*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_PROXYCONFIG_OFFSET))();
		}

		static ::Amazon::LoggingOptions GetLoggingSetting()
		{
			return ((::Amazon::LoggingOptions(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GETLOGGINGSETTING_OFFSET))();
		}

		static ::System::Void RemoveTraceListener(::System::String* FF234AD3F764F6AB, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_REMOVETRACELISTENER_OFFSET))(FF234AD3F764F6AB, E72BDBB74FF9E4A2);
		}

		static ::System::String* get_AWSRegion()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_AWSREGION_OFFSET))();
		}

		static ::System::Void set_ClockOffset(::System::TimeSpan E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_CLOCKOFFSET_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::Runtime::HttpClientFactory* get_HttpClientFactory()
		{
			return ((::Amazon::Runtime::HttpClientFactory*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_HTTPCLIENTFACTORY_OFFSET))();
		}

		static ::System::Void set_ManualClockCorrection(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_MANUALCLOCKCORRECTION_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_LogMetrics(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_LOGMETRICS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::ComponentModel::PropertyChangedEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_REMOVE_PROPERTYCHANGED_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::Util::CSMConfig* get_CSMConfig()
		{
			return ((::Amazon::Util::CSMConfig*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_CSMCONFIG_OFFSET))();
		}

		static ::System::Void set_RegionEndpoint(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_REGIONENDPOINT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean XmlSectionExists(::System::String* BB3D9E5B6F039600)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_XMLSECTIONEXISTS_OFFSET))(BB3D9E5B6F039600);
		}

		static ::System::Boolean get_UseAlternateUserAgentHeader()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_USEALTERNATEUSERAGENTHEADER_OFFSET))();
		}

		static ::Il2CppArray<::System::Diagnostics::TraceListener*>* TraceListeners(::System::String* FF234AD3F764F6AB)
		{
			return ((::Il2CppArray<::System::Diagnostics::TraceListener*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_TRACELISTENERS_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Boolean get_LogMetrics()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_LOGMETRICS_OFFSET))();
		}

		static ::System::String* get_AWSProfilesLocation()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_AWSPROFILESLOCATION_OFFSET))();
		}

		static ::System::Void OnPropertyChanged(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_ONPROPERTYCHANGED_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void set_ResponseLogging(::Amazon::ResponseLoggingOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::ResponseLoggingOption))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_RESPONSELOGGING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_TelemetryProvider(::Amazon::Runtime::Telemetry::TelemetryProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Telemetry::TelemetryProvider*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_TELEMETRYPROVIDER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void AddTraceListener(::System::String* FF234AD3F764F6AB, ::System::Diagnostics::TraceListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::System::String*, ::System::Diagnostics::TraceListener*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_ADDTRACELISTENER_OFFSET))(FF234AD3F764F6AB, FB271D0D56DBF84B);
		}

		static ::System::Boolean get_CorrectForClockSkew()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_CORRECTFORCLOCKSKEW_OFFSET))();
		}

		static ::Amazon::ResponseLoggingOption get_ResponseLogging()
		{
			return ((::Amazon::ResponseLoggingOption(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_RESPONSELOGGING_OFFSET))();
		}

		static ::System::Void set_Logging(::Amazon::LoggingOptions E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::LoggingOptions))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_LOGGING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_EndpointDefinition(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_ENDPOINTDEFINITION_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_AWSProfilesLocation(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_AWSPROFILESLOCATION_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* GetConfig(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GETCONFIG_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Boolean get_InitializeCollections()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_INITIALIZECOLLECTIONS_OFFSET))();
		}

		static ::System::Void add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::ComponentModel::PropertyChangedEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_ADD_PROPERTYCHANGED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Nullable_1<::System::TimeSpan> get_ManualClockCorrection()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_MANUALCLOCKCORRECTION_OFFSET))();
		}

		static ::System::Void set_AWSProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_AWSPROFILENAME_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_HttpClientFactory(::Amazon::Runtime::HttpClientFactory* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Runtime::HttpClientFactory*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_HTTPCLIENTFACTORY_OFFSET))(E195662459BB85EA);
		}

		static ::System::TimeSpan get_ClockOffset()
		{
			return ((::System::TimeSpan(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_CLOCKOFFSET_OFFSET))();
		}

		static ::Amazon::Util::LoggingConfig* get_LoggingConfig()
		{
			return ((::Amazon::Util::LoggingConfig*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_LOGGINGCONFIG_OFFSET))();
		}

		static ::System::Void set_CSMConfig(::Amazon::Util::CSMConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Util::CSMConfig*))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_CSMCONFIG_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_CorrectForClockSkew(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_CORRECTFORCLOCKSKEW_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::Runtime::Telemetry::TelemetryProvider* get_TelemetryProvider()
		{
			return ((::Amazon::Runtime::Telemetry::TelemetryProvider*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_TELEMETRYPROVIDER_OFFSET))();
		}

		static ::System::String* get_AWSProfileName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_AWSPROFILENAME_OFFSET))();
		}

		static ::Amazon::RegionEndpoint* get_RegionEndpoint()
		{
			return ((::Amazon::RegionEndpoint*(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_REGIONENDPOINT_OFFSET))();
		}

		static ::System::Boolean get_UseSdkCache()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GET_USESDKCACHE_OFFSET))();
		}

		static ::System::DateTime GetUtcNow()
		{
			return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GETUTCNOW_OFFSET))();
		}

		static ::System::Void set_UseSdkCache(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_SET_USESDKCACHE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean GetConfigBool(::System::String* E72BDBB74FF9E4A2, ::System::Boolean B4A7C8BA7EECA1DB)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGS_GETCONFIGBOOL_OFFSET))(E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB);
		}
	};
}
