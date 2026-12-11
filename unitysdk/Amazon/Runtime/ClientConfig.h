#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AccountIdEndpointMode.h"
#include "unitysdk/Amazon/Runtime/DefaultConfigurationMode.h"
#include "unitysdk/Amazon/Runtime/RequestChecksumCalculation.h"
#include "unitysdk/Amazon/Runtime/RequestRetryMode.h"
#include "unitysdk/Amazon/Runtime/ResponseChecksumValidation.h"
#include "unitysdk/Amazon/Runtime/SigningAlgorithm.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon { class Profile; }
namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class HttpClientFactory; }
namespace Amazon::Runtime { class IAWSTokenProvider; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IDefaultConfiguration; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfileStoreChain; }
namespace Amazon::Runtime::Endpoints { class IEndpointProvider; }
namespace Amazon::Runtime::Internal { class IDefaultConfigurationProvider; }
namespace Amazon::Runtime::Internal::Util { class WebProxy; }
namespace Amazon::Runtime::Telemetry { class TelemetryProvider; }
namespace System { class String; }
namespace System::Net { class ICredentials; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_CLIENTCONFIG_BUILDDEFAULTCANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD634DB0)
#define AMAZON_RUNTIME_CLIENTCONFIG_CACHEHTTPCLIENTS_OFFSET UNITYSDK_OFFSET(0xD5EFFE0)
#define AMAZON_RUNTIME_CLIENTCONFIG_CREATECONFIGUNIQUESTRING_OFFSET UNITYSDK_OFFSET(0xD5F0350)
#define AMAZON_RUNTIME_CLIENTCONFIG_DETERMINEDNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD634610)
#define AMAZON_RUNTIME_CLIENTCONFIG_DETERMINESERVICEURL_OFFSET UNITYSDK_OFFSET(0xD636AB0)
#define AMAZON_RUNTIME_CLIENTCONFIG_DISPOSEHTTPCLIENTS_OFFSET UNITYSDK_OFFSET(0xD605BF0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GETDEFAULTREGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD634FF0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GETHTTPPROXY_OFFSET UNITYSDK_OFFSET(0xD6371A0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GETHTTPSPROXY_OFFSET UNITYSDK_OFFSET(0xD6351E0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GETTIMEOUTVALUE_OFFSET UNITYSDK_OFFSET(0xD634D90)
#define AMAZON_RUNTIME_CLIENTCONFIG_GETURL_OFFSET UNITYSDK_OFFSET(0xD60DD50)
#define AMAZON_RUNTIME_CLIENTCONFIG_GETWEBPROXYWITHCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD635250)
#define AMAZON_RUNTIME_CLIENTCONFIG_GETWEBPROXY_OFFSET UNITYSDK_OFFSET(0xD6354C0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_ACCOUNTIDENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD635140)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_ALLOWAUTOREDIRECT_OFFSET UNITYSDK_OFFSET(0xD636990)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_AUTHENTICATIONREGION_OFFSET UNITYSDK_OFFSET(0xD6346E0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_AUTHENTICATIONSERVICENAME_OFFSET UNITYSDK_OFFSET(0xD6370C0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_AWSTOKENPROVIDER_OFFSET UNITYSDK_OFFSET(0xD634A20)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_BUFFERSIZE_OFFSET UNITYSDK_OFFSET(0xD636B40)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_CACHEHTTPCLIENT_OFFSET UNITYSDK_OFFSET(0xD634FE0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_CLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD634C30)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_CLOCKOFFSET_OFFSET UNITYSDK_OFFSET(0xD637420)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_CORRECTEDUTCNOW_OFFSET UNITYSDK_OFFSET(0xD636080)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_CREDENTIALPROFILESTORECHAIN_OFFSET UNITYSDK_OFFSET(0xD634640)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_DEFAULTCONFIGURATIONMODE_OFFSET UNITYSDK_OFFSET(0xD6369F0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_DEFAULTCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD634880)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_DISABLEHOSTPREFIXINJECTION_OFFSET UNITYSDK_OFFSET(0xD6373E0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_DISABLELOGGING_OFFSET UNITYSDK_OFFSET(0xD637190)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_DISABLEREQUESTCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD634980)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_ENDPOINTDISCOVERYCACHELIMIT_OFFSET UNITYSDK_OFFSET(0xD636610)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_ENDPOINTDISCOVERYENABLED_OFFSET UNITYSDK_OFFSET(0xD635750)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_ENDPOINTPROVIDER_OFFSET UNITYSDK_OFFSET(0xD636EE0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_FASTFAILREQUESTS_OFFSET UNITYSDK_OFFSET(0xD636B30)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_HTTPCLIENTCACHESIZE_OFFSET UNITYSDK_OFFSET(0xD636E00)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_HTTPCLIENTFACTORY_OFFSET UNITYSDK_OFFSET(0xD6346C0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET UNITYSDK_OFFSET(0xD635D90)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_ISMAXERRORRETRYSET_OFFSET UNITYSDK_OFFSET(0xD6360E0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_LOGMETRICS_OFFSET UNITYSDK_OFFSET(0xD636EF0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_LOGRESPONSE_OFFSET UNITYSDK_OFFSET(0xD635740)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_MAXCONNECTIONSPERSERVER_OFFSET UNITYSDK_OFFSET(0xD6365A0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_MAXERRORRETRY_OFFSET UNITYSDK_OFFSET(0xD636BC0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_PROFILE_OFFSET UNITYSDK_OFFSET(0xD634970)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_PROGRESSUPDATEINTERVAL_OFFSET UNITYSDK_OFFSET(0xD634FC0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_PROXYCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD636640)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_PROXYHOST_OFFSET UNITYSDK_OFFSET(0xD634B70)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_PROXYPORT_OFFSET UNITYSDK_OFFSET(0xD634AD0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_READENTIRERESPONSE_OFFSET UNITYSDK_OFFSET(0xD636580)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_READWRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD637000)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD635070)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_REQUESTCHECKSUMCALCULATION_OFFSET UNITYSDK_OFFSET(0xD637010)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET UNITYSDK_OFFSET(0xD637640)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_RESIGNRETRIES_OFFSET UNITYSDK_OFFSET(0xD6373C0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_RESPONSECHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD634CE0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD636CA0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_SERVICEID_OFFSET UNITYSDK_OFFSET(0xD636BB0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_SERVICEURL_OFFSET UNITYSDK_OFFSET(0xD6357F0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_SIGNATUREMETHOD_OFFSET UNITYSDK_OFFSET(0xD636980)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_SIGNATUREVERSION_OFFSET UNITYSDK_OFFSET(0xD636B50)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_TELEMETRYPROVIDER_OFFSET UNITYSDK_OFFSET(0xD6346D0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_THROTTLERETRIES_OFFSET UNITYSDK_OFFSET(0xD6370D0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xD6347B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_USEALTERNATEUSERAGENTHEADER_OFFSET UNITYSDK_OFFSET(0xD636540)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_USEDUALSTACKENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6370F0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_USEFIPSENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6346F0)
#define AMAZON_RUNTIME_CLIENTCONFIG_GET_USEHTTP_OFFSET UNITYSDK_OFFSET(0xD6369A0)
#define AMAZON_RUNTIME_CLIENTCONFIG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD637740)
#define AMAZON_RUNTIME_CLIENTCONFIG_SETUSENAGLEIFAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD636620)
#define AMAZON_RUNTIME_CLIENTCONFIG_SETWEBPROXY_OFFSET UNITYSDK_OFFSET(0xD634FA0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_ACCOUNTIDENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD634A30)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_ALLOWAUTOREDIRECT_OFFSET UNITYSDK_OFFSET(0xD634A40)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_AUTHENTICATIONREGION_OFFSET UNITYSDK_OFFSET(0xD636590)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_AUTHENTICATIONSERVICENAME_OFFSET UNITYSDK_OFFSET(0xD6373B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_AWSTOKENPROVIDER_OFFSET UNITYSDK_OFFSET(0xD6373F0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_BUFFERSIZE_OFFSET UNITYSDK_OFFSET(0xD634960)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_CACHEHTTPCLIENT_OFFSET UNITYSDK_OFFSET(0xD636F00)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_CLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD6376F0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_CREDENTIALPROFILESTORECHAIN_OFFSET UNITYSDK_OFFSET(0xD637220)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_DEFAULTCONFIGURATIONMODE_OFFSET UNITYSDK_OFFSET(0xD6369C0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_DISABLEHOSTPREFIXINJECTION_OFFSET UNITYSDK_OFFSET(0xD636060)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_DISABLELOGGING_OFFSET UNITYSDK_OFFSET(0xD634CC0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_DISABLEREQUESTCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD635060)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_ENDPOINTDISCOVERYCACHELIMIT_OFFSET UNITYSDK_OFFSET(0xD635730)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_ENDPOINTDISCOVERYENABLED_OFFSET UNITYSDK_OFFSET(0xD634CD0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_ENDPOINTPROVIDER_OFFSET UNITYSDK_OFFSET(0xD6346B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_FASTFAILREQUESTS_OFFSET UNITYSDK_OFFSET(0xD634FD0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_HTTPCLIENTCACHESIZE_OFFSET UNITYSDK_OFFSET(0xD634950)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_HTTPCLIENTFACTORY_OFFSET UNITYSDK_OFFSET(0xD6373A0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_IGNORECONFIGUREDENDPOINTURLS_OFFSET UNITYSDK_OFFSET(0xD634D80)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_LOGMETRICS_OFFSET UNITYSDK_OFFSET(0xD6346A0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_LOGRESPONSE_OFFSET UNITYSDK_OFFSET(0xD6369E0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_MAXCONNECTIONSPERSERVER_OFFSET UNITYSDK_OFFSET(0xD637390)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_MAXERRORRETRY_OFFSET UNITYSDK_OFFSET(0xD635720)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_PROFILE_OFFSET UNITYSDK_OFFSET(0xD634FB0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_PROGRESSUPDATEINTERVAL_OFFSET UNITYSDK_OFFSET(0xD6347A0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_PROXYCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD637400)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_PROXYHOST_OFFSET UNITYSDK_OFFSET(0xD634A50)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_PROXYPORT_OFFSET UNITYSDK_OFFSET(0xD6375C0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_READENTIRERESPONSE_OFFSET UNITYSDK_OFFSET(0xD6369B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_READWRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD6355B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5E4440)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_REQUESTCHECKSUMCALCULATION_OFFSET UNITYSDK_OFFSET(0xD637210)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET UNITYSDK_OFFSET(0xD636F10)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_RESIGNRETRIES_OFFSET UNITYSDK_OFFSET(0xD6373D0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_RESPONSECHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD6370E0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD634F80)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_SERVICEID_OFFSET UNITYSDK_OFFSET(0xD634C20)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_SERVICEURL_OFFSET UNITYSDK_OFFSET(0xD635E30)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_SIGNATUREMETHOD_OFFSET UNITYSDK_OFFSET(0xD6370B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_SIGNATUREVERSION_OFFSET UNITYSDK_OFFSET(0xD634790)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_TELEMETRYPROVIDER_OFFSET UNITYSDK_OFFSET(0xD637410)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_THROTTLERETRIES_OFFSET UNITYSDK_OFFSET(0xD634F90)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xD6365B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_USEALTERNATEUSERAGENTHEADER_OFFSET UNITYSDK_OFFSET(0xD6354B0)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_USEDUALSTACKENDPOINT_OFFSET UNITYSDK_OFFSET(0xD636630)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_USEFIPSENDPOINT_OFFSET UNITYSDK_OFFSET(0xD636070)
#define AMAZON_RUNTIME_CLIENTCONFIG_SET_USEHTTP_OFFSET UNITYSDK_OFFSET(0xD636570)
#define AMAZON_RUNTIME_CLIENTCONFIG_USEGLOBALHTTPCLIENTCACHE_OFFSET UNITYSDK_OFFSET(0xD5F0160)
#define AMAZON_RUNTIME_CLIENTCONFIG_VALIDATECLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD637230)
#define AMAZON_RUNTIME_CLIENTCONFIG_VALIDATEMINCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD6354D0)
#define AMAZON_RUNTIME_CLIENTCONFIG_VALIDATETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD635610)
#define AMAZON_RUNTIME_CLIENTCONFIG_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD636F80)
#define AMAZON_RUNTIME_CLIENTCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD636550)
#define AMAZON_RUNTIME_CLIENTCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD636240)
#define AMAZON_RUNTIME_CLIENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD6360F0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ClientConfig_TypeDefinitionIndex = 41494;

	class ClientConfig : public ::System::Object
	{
	public:
		static ::System::TimeSpan* StaticGet_MaxTimeout()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(ClientConfig_TypeDefinitionIndex)->GetStaticField(0x1D0, 1);
		}
		static ::System::TimeSpan* StaticGet_InfiniteTimeout()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(ClientConfig_TypeDefinitionIndex)->GetStaticField(0x1D8, 1);
		}
		// static const ::System::Int64 UpperLimitCompressionSizeBytes = 0xA00000; // 0x0
		// static const ::System::Int32 MaxRetriesDefault = 0x2; // 0x0
		// static const ::System::Int32 MaxRetriesLegacyDefault = 0x4; // 0x0
		// static const ::System::Int64 DefaultMinCompressionSizeBytes = 0x2800; // 0x0
		::System::String* authRegion; // 0x10
		::Amazon::Runtime::Internal::IDefaultConfigurationProvider* _defaultConfigurationProvider; // 0x18
		::System::String* serviceURL; // 0x20
		::System::String* serviceId; // 0x28
		::Amazon::Runtime::IDefaultConfiguration* defaultConfigurationBackingField; // 0x30
		::System::Net::IWebProxy* proxy; // 0x38
		::Amazon::Runtime::Telemetry::TelemetryProvider* telemetryProvider; // 0x40
		::Amazon::Profile* _Profile_k__BackingField; // 0x48
		::Amazon::RegionEndpoint* regionEndpoint; // 0x50
		::System::String* proxyHost; // 0x58
		::System::String* clientAppId; // 0x60
		::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain* credentialProfileStoreChain; // 0x68
		::Amazon::Runtime::IAWSTokenProvider* _awsTokenProvider; // 0x70
		::System::Net::ICredentials* proxyCredentials; // 0x78
		::Amazon::Runtime::Endpoints::IEndpointProvider* _EndpointProvider_k__BackingField; // 0x80
		::System::String* signatureVersion; // 0x88
		::System::String* authServiceName; // 0x90
		::Amazon::Runtime::HttpClientFactory* _HttpClientFactory_k__BackingField; // 0x98
		::System::Int32 proxyPort; // 0xA0
		::System::Boolean _FastFailRequests_k__BackingField; // 0xA4
		::System::Boolean readEntireResponse; // 0xA5
		::System::Nullable_1<::System::Boolean> useFIPSEndpoint; // 0xA6
		::System::Nullable_1<::System::TimeSpan> readWriteTimeout; // 0xA8
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Boolean> useDualstackEndpoint; // 0xB8
		::System::Boolean didProcessServiceURL; // 0xBA
		::System::Boolean disableHostPrefixInjection; // 0xBB
		::System::Boolean allowAutoRedirect; // 0xBC
		::System::Boolean logResponse; // 0xBD
		::System::Boolean disableLogging; // 0xBE
		::System::Boolean _CacheHttpClient_k__BackingField; // 0xBF
		::System::Nullable_1<::Amazon::Runtime::DefaultConfigurationMode> defaultConfigurationMode; // 0xC0
		::System::Nullable_1<::System::Int64> requestMinCompressionSizeBytes; // 0xC8
		::System::Byte _padding1[0x8];
		::Amazon::Runtime::SigningAlgorithm signatureMethod; // 0xD8
		::System::Nullable_1<::System::Boolean> endpointDiscoveryEnabled; // 0xDC
		::System::Nullable_1<::System::Boolean> ignoreConfiguredEndpointUrls; // 0xDE
		::System::Int64 progressUpdateInterval; // 0xE0
		::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> retryMode; // 0xE8
		::System::Nullable_1<::System::Int32> _httpClientCacheSize; // 0xF0
		::System::Nullable_1<::System::Int32> _MaxConnectionsPerServer_k__BackingField; // 0xF8
		::System::Boolean throttleRetries; // 0x100
		::System::Boolean logMetrics; // 0x101
		::System::Nullable_1<::System::Boolean> disableRequestCompression; // 0x102
		::System::Int32 endpointDiscoveryCacheLimit; // 0x104
		::System::Int32 bufferSize; // 0x108
		::System::Boolean probeForRegionEndpoint; // 0x10C
		::System::Boolean useHttp; // 0x10D
		::System::Boolean useAlternateUserAgentHeader; // 0x10E
		::System::Boolean resignRetries; // 0x10F
		::System::Nullable_1<::System::TimeSpan> timeout; // 0x110
		::System::Byte _padding2[0x8];
		::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> accountIdEndpointMode; // 0x120
		::System::Nullable_1<::System::Int32> maxRetries; // 0x128
		::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> responseChecksumValidation; // 0x130
		::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> requestChecksumCalculation; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Amazon::Runtime::Internal::IDefaultConfigurationProvider* B33DFA137E62D62E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IDefaultConfigurationProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG__CTOR_1_OFFSET))(this, B33DFA137E62D62E);
		}

		::System::String* DetermineDnsSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_DETERMINEDNSSUFFIX_OFFSET))(this);
		}

		::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain* get_CredentialProfileStoreChain()
		{
			return ((::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_CREDENTIALPROFILESTORECHAIN_OFFSET))(this);
		}

		::System::Void set_LogMetrics(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_LOGMETRICS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointProvider(::Amazon::Runtime::Endpoints::IEndpointProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Endpoints::IEndpointProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_ENDPOINTPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::HttpClientFactory* get_HttpClientFactory()
		{
			return ((::Amazon::Runtime::HttpClientFactory*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_HTTPCLIENTFACTORY_OFFSET))(this);
		}

		::Amazon::Runtime::Telemetry::TelemetryProvider* get_TelemetryProvider()
		{
			return ((::Amazon::Runtime::Telemetry::TelemetryProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_TELEMETRYPROVIDER_OFFSET))(this);
		}

		::System::String* get_AuthenticationRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_AUTHENTICATIONREGION_OFFSET))(this);
		}

		::System::Boolean get_UseFIPSEndpoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_USEFIPSENDPOINT_OFFSET))(this);
		}

		::System::Void set_SignatureVersion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_SIGNATUREVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProgressUpdateInterval(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_PROGRESSUPDATEINTERVAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetUrl(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::Amazon::RegionEndpoint* F0707DBFD484FD1A)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GETURL_OFFSET))(F060E33C3417F783, F0707DBFD484FD1A);
		}

		::System::Nullable_1<::System::TimeSpan> get_Timeout()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_TIMEOUT_OFFSET))(this);
		}

		::System::Void set_HttpClientCacheSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_HTTPCLIENTCACHESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BufferSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_BUFFERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Profile* get_Profile()
		{
			return ((::Amazon::Profile*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_PROFILE_OFFSET))(this);
		}

		::System::Boolean get_DisableRequestCompression()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_DISABLEREQUESTCOMPRESSION_OFFSET))(this);
		}

		::Amazon::Runtime::IAWSTokenProvider* get_AWSTokenProvider()
		{
			return ((::Amazon::Runtime::IAWSTokenProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_AWSTOKENPROVIDER_OFFSET))(this);
		}

		::System::Void set_AccountIdEndpointMode(::Amazon::Runtime::AccountIdEndpointMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AccountIdEndpointMode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_ACCOUNTIDENDPOINTMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllowAutoRedirect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_ALLOWAUTOREDIRECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProxyHost(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_PROXYHOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServiceId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_SERVICEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientAppId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_CLIENTAPPID_OFFSET))(this);
		}

		::System::Void set_DisableLogging(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_DISABLELOGGING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointDiscoveryEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_ENDPOINTDISCOVERYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::ResponseChecksumValidation get_ResponseChecksumValidation()
		{
			return ((::Amazon::Runtime::ResponseChecksumValidation(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_RESPONSECHECKSUMVALIDATION_OFFSET))(this);
		}

		::System::Void set_IgnoreConfiguredEndpointUrls(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_IGNORECONFIGUREDENDPOINTURLS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Nullable_1<::System::TimeSpan> GetTimeoutValue(::System::Nullable_1<::System::TimeSpan> B77DCD58C1B4C71F, ::System::Nullable_1<::System::TimeSpan> EFC48153A071A692)
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)(::System::Nullable_1<::System::TimeSpan>, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GETTIMEOUTVALUE_OFFSET))(B77DCD58C1B4C71F, EFC48153A071A692);
		}

		::System::Threading::CancellationToken BuildDefaultCancellationToken()
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_BUILDDEFAULTCANCELLATIONTOKEN_OFFSET))(this);
		}

		::System::Void set_RetryMode(::Amazon::Runtime::RequestRetryMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestRetryMode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_RETRYMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ThrottleRetries(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_THROTTLERETRIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetWebProxy(::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SETWEBPROXY_OFFSET))(this, AF8DFD83196701C8);
		}

		::System::Void set_Profile(::Amazon::Profile* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Profile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_PROFILE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ProgressUpdateInterval()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_PROGRESSUPDATEINTERVAL_OFFSET))(this);
		}

		::System::Void set_FastFailRequests(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_FASTFAILREQUESTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CacheHttpClient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_CACHEHTTPCLIENT_OFFSET))(this);
		}

		static ::Amazon::RegionEndpoint* GetDefaultRegionEndpoint()
		{
			return ((::Amazon::RegionEndpoint*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GETDEFAULTREGIONENDPOINT_OFFSET))();
		}

		::System::Void set_DisableRequestCompression(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_DISABLEREQUESTCOMPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::IDefaultConfiguration* get_DefaultConfiguration()
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_DEFAULTCONFIGURATION_OFFSET))(this);
		}

		::Amazon::Runtime::AccountIdEndpointMode get_AccountIdEndpointMode()
		{
			return ((::Amazon::Runtime::AccountIdEndpointMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_ACCOUNTIDENDPOINTMODE_OFFSET))(this);
		}

		::System::Net::IWebProxy* GetHttpsProxy()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GETHTTPSPROXY_OFFSET))(this);
		}

		::System::Void set_UseAlternateUserAgentHeader(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_USEALTERNATEUSERAGENTHEADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::IWebProxy* GetWebProxy()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GETWEBPROXY_OFFSET))(this);
		}

		static ::System::Void ValidateMinCompression(::System::Int64 E6CECBBE2DD016D9)
		{
			return ((::System::Void(*)(::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_VALIDATEMINCOMPRESSION_OFFSET))(E6CECBBE2DD016D9);
		}

		::System::Void set_ReadWriteTimeout(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_READWRITETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxErrorRetry(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_MAXERRORRETRY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointDiscoveryCacheLimit(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_ENDPOINTDISCOVERYCACHELIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_LogResponse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_LOGRESPONSE_OFFSET))(this);
		}

		::System::Boolean get_EndpointDiscoveryEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_ENDPOINTDISCOVERYENABLED_OFFSET))(this);
		}

		::System::String* get_ServiceURL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_SERVICEURL_OFFSET))(this);
		}

		::System::Void set_DisableHostPrefixInjection(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_DISABLEHOSTPREFIXINJECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegionEndpoint(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_REGIONENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_CorrectedUtcNow()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_CORRECTEDUTCNOW_OFFSET))(this);
		}

		::System::Boolean get_IsMaxErrorRetrySet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_ISMAXERRORRETRYSET_OFFSET))(this);
		}

		::System::Boolean get_UseAlternateUserAgentHeader()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_USEALTERNATEUSERAGENTHEADER_OFFSET))(this);
		}

		::System::Void set_UseHttp(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_USEHTTP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ReadEntireResponse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_READENTIRERESPONSE_OFFSET))(this);
		}

		::System::Void set_AuthenticationRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_AUTHENTICATIONREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Int32> get_MaxConnectionsPerServer()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_MAXCONNECTIONSPERSERVER_OFFSET))(this);
		}

		::System::Void set_Timeout(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_TIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_EndpointDiscoveryCacheLimit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_ENDPOINTDISCOVERYCACHELIMIT_OFFSET))(this);
		}

		::System::Void SetUseNagleIfAvailable(::System::Boolean F518DE3F82CB0C48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SETUSENAGLEIFAVAILABLE_OFFSET))(this, F518DE3F82CB0C48);
		}

		::System::Void set_UseDualstackEndpoint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_USEDUALSTACKENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::ICredentials* get_ProxyCredentials()
		{
			return ((::System::Net::ICredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_PROXYCREDENTIALS_OFFSET))(this);
		}

		::Amazon::Runtime::SigningAlgorithm get_SignatureMethod()
		{
			return ((::Amazon::Runtime::SigningAlgorithm(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_SIGNATUREMETHOD_OFFSET))(this);
		}

		::System::Boolean get_AllowAutoRedirect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_ALLOWAUTOREDIRECT_OFFSET))(this);
		}

		::System::Boolean get_UseHttp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_USEHTTP_OFFSET))(this);
		}

		::System::Void set_ReadEntireResponse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_READENTIRERESPONSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DefaultConfigurationMode(::Amazon::Runtime::DefaultConfigurationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::DefaultConfigurationMode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_DEFAULTCONFIGURATIONMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LogResponse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_LOGRESPONSE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::DefaultConfigurationMode get_DefaultConfigurationMode()
		{
			return ((::Amazon::Runtime::DefaultConfigurationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_DEFAULTCONFIGURATIONMODE_OFFSET))(this);
		}

		static ::System::Boolean CacheHttpClients(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_CACHEHTTPCLIENTS_OFFSET))(B2996F6881157A80);
		}

		::System::String* DetermineServiceURL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_DETERMINESERVICEURL_OFFSET))(this);
		}

		::System::Boolean get_FastFailRequests()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_FASTFAILREQUESTS_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* get_RegionEndpoint()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_REGIONENDPOINT_OFFSET))(this);
		}

		::System::Void set_UseFIPSEndpoint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_USEFIPSENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_BufferSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_BUFFERSIZE_OFFSET))(this);
		}

		static ::System::Boolean DisposeHttpClients(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_DISPOSEHTTPCLIENTS_OFFSET))(B2996F6881157A80);
		}

		::System::Void set_ServiceURL(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_SERVICEURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SignatureVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_SIGNATUREVERSION_OFFSET))(this);
		}

		::System::String* get_ServiceId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_SERVICEID_OFFSET))(this);
		}

		::System::Int32 get_MaxErrorRetry()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_MAXERRORRETRY_OFFSET))(this);
		}

		::System::Int32 get_HttpClientCacheSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_HTTPCLIENTCACHESIZE_OFFSET))(this);
		}

		::Amazon::Runtime::Endpoints::IEndpointProvider* get_EndpointProvider()
		{
			return ((::Amazon::Runtime::Endpoints::IEndpointProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_ENDPOINTPROVIDER_OFFSET))(this);
		}

		::System::Boolean get_LogMetrics()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_LOGMETRICS_OFFSET))(this);
		}

		static ::System::Void ValidateTimeout(::System::Nullable_1<::System::TimeSpan> BF5A6931772DE230)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_VALIDATETIMEOUT_OFFSET))(BF5A6931772DE230);
		}

		::System::Void set_CacheHttpClient(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_CACHEHTTPCLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestMinCompressionSizeBytes(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_VALIDATE_OFFSET))(this);
		}

		::System::String* get_ProxyHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_PROXYHOST_OFFSET))(this);
		}

		::System::Nullable_1<::System::TimeSpan> get_ReadWriteTimeout()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_READWRITETIMEOUT_OFFSET))(this);
		}

		::Amazon::Runtime::RequestChecksumCalculation get_RequestChecksumCalculation()
		{
			return ((::Amazon::Runtime::RequestChecksumCalculation(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_REQUESTCHECKSUMCALCULATION_OFFSET))(this);
		}

		::Amazon::Runtime::RequestRetryMode get_RetryMode()
		{
			return ((::Amazon::Runtime::RequestRetryMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_RETRYMODE_OFFSET))(this);
		}

		::System::Void set_SignatureMethod(::Amazon::Runtime::SigningAlgorithm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_SIGNATUREMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Runtime::Internal::Util::WebProxy* GetWebProxyWithCredentials(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::Runtime::Internal::Util::WebProxy*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GETWEBPROXYWITHCREDENTIALS_OFFSET))(E195662459BB85EA);
		}

		::System::String* get_AuthenticationServiceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_AUTHENTICATIONSERVICENAME_OFFSET))(this);
		}

		::System::Boolean get_ThrottleRetries()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_THROTTLERETRIES_OFFSET))(this);
		}

		::System::Void set_ResponseChecksumValidation(::Amazon::Runtime::ResponseChecksumValidation E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ResponseChecksumValidation))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_RESPONSECHECKSUMVALIDATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseDualstackEndpoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_USEDUALSTACKENDPOINT_OFFSET))(this);
		}

		::System::Boolean get_DisableLogging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_DISABLELOGGING_OFFSET))(this);
		}

		::System::Net::IWebProxy* GetHttpProxy()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GETHTTPPROXY_OFFSET))(this);
		}

		::System::Void set_RequestChecksumCalculation(::Amazon::Runtime::RequestChecksumCalculation E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestChecksumCalculation))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_REQUESTCHECKSUMCALCULATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CredentialProfileStoreChain(::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_CREDENTIALPROFILESTORECHAIN_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean UseGlobalHttpClientCache(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_USEGLOBALHTTPCLIENTCACHE_OFFSET))(B2996F6881157A80);
		}

		static ::System::Void ValidateClientAppId(::System::String* AA0E66E859C0FBBF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_VALIDATECLIENTAPPID_OFFSET))(AA0E66E859C0FBBF);
		}

		::System::Void set_MaxConnectionsPerServer(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_MAXCONNECTIONSPERSERVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreConfiguredEndpointUrls()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET))(this);
		}

		::System::Void set_HttpClientFactory(::Amazon::Runtime::HttpClientFactory* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::HttpClientFactory*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_HTTPCLIENTFACTORY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* CreateConfigUniqueString(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_CREATECONFIGUNIQUESTRING_OFFSET))(B2996F6881157A80);
		}

		::System::Void set_AuthenticationServiceName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_AUTHENTICATIONSERVICENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ResignRetries()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_RESIGNRETRIES_OFFSET))(this);
		}

		::System::Int32 get_ProxyPort()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_PROXYPORT_OFFSET))(this);
		}

		::System::Void set_ResignRetries(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_RESIGNRETRIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_DisableHostPrefixInjection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_DISABLEHOSTPREFIXINJECTION_OFFSET))(this);
		}

		::System::Void set_AWSTokenProvider(::Amazon::Runtime::IAWSTokenProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IAWSTokenProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_AWSTOKENPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProxyCredentials(::System::Net::ICredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_PROXYCREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TelemetryProvider(::Amazon::Runtime::Telemetry::TelemetryProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::TelemetryProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_TELEMETRYPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::TimeSpan get_ClockOffset()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_CLOCKOFFSET_OFFSET))(this);
		}

		::System::Void set_ProxyPort(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_PROXYPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_RequestMinCompressionSizeBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET))(this);
		}

		::System::Void set_ClientAppId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_SET_CLIENTAPPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CLIENTCONFIG_INITIALIZE_OFFSET))(this);
		}
	};
}
