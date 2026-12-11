#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/DefaultConfigurationMode.h"
#include "unitysdk/Amazon/Runtime/RequestRetryMode.h"
#include "unitysdk/Amazon/Runtime/S3UsEast1RegionalEndpointValue.h"
#include "unitysdk/Amazon/Runtime/StsRegionalEndpointsValue.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_CONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CACF0)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_HTTPREQUESTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CAD50)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD5CACB0)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD5CAD80)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_S3USEAST1REGIONALENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5CAD10)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_STSREGIONALENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD5CACA0)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_TIMETOFIRSTBYTETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CACC0)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_TLSNEGOTIATIONTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CAC90)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_CONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CAD00)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_HTTPREQUESTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CAD60)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD5CACE0)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD5CAD30)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_S3USEAST1REGIONALENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5CAD70)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_STSREGIONALENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD5CACD0)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_TIMETOFIRSTBYTETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CAD20)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_TLSNEGOTIATIONTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD5CAD90)
#define AMAZON_RUNTIME_DEFAULTCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CAD40)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int DefaultConfiguration_TypeDefinitionIndex = 41186;

	class DefaultConfiguration : public ::System::Object
	{
	public:
		::Amazon::Runtime::S3UsEast1RegionalEndpointValue _S3UsEast1RegionalEndpoint_k__BackingField; // 0x10
		::Amazon::Runtime::StsRegionalEndpointsValue _StsRegionalEndpoints_k__BackingField; // 0x14
		::Amazon::Runtime::RequestRetryMode _RetryMode_k__BackingField; // 0x18
		::Amazon::Runtime::DefaultConfigurationMode _Name_k__BackingField; // 0x1C
		::System::Nullable_1<::System::TimeSpan> _TlsNegotiationTimeout_k__BackingField; // 0x20
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::TimeSpan> _TimeToFirstByteTimeout_k__BackingField; // 0x30
		::System::Byte _padding1[0x8];
		::System::Nullable_1<::System::TimeSpan> _ConnectTimeout_k__BackingField; // 0x40
		::System::Byte _padding2[0x8];
		::System::Nullable_1<::System::TimeSpan> _HttpRequestTimeout_k__BackingField; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::System::TimeSpan> get_TlsNegotiationTimeout()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_TLSNEGOTIATIONTIMEOUT_OFFSET))(this);
		}

		::Amazon::Runtime::StsRegionalEndpointsValue get_StsRegionalEndpoints()
		{
			return ((::Amazon::Runtime::StsRegionalEndpointsValue(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_STSREGIONALENDPOINTS_OFFSET))(this);
		}

		::Amazon::Runtime::DefaultConfigurationMode get_Name()
		{
			return ((::Amazon::Runtime::DefaultConfigurationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_NAME_OFFSET))(this);
		}

		::System::Nullable_1<::System::TimeSpan> get_TimeToFirstByteTimeout()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_TIMETOFIRSTBYTETIMEOUT_OFFSET))(this);
		}

		::System::Void set_StsRegionalEndpoints(::Amazon::Runtime::StsRegionalEndpointsValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::StsRegionalEndpointsValue))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_STSREGIONALENDPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::Amazon::Runtime::DefaultConfigurationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::DefaultConfigurationMode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::TimeSpan> get_ConnectTimeout()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_CONNECTTIMEOUT_OFFSET))(this);
		}

		::System::Void set_ConnectTimeout(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_CONNECTTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::S3UsEast1RegionalEndpointValue get_S3UsEast1RegionalEndpoint()
		{
			return ((::Amazon::Runtime::S3UsEast1RegionalEndpointValue(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_S3USEAST1REGIONALENDPOINT_OFFSET))(this);
		}

		::System::Void set_TimeToFirstByteTimeout(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_TIMETOFIRSTBYTETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RetryMode(::Amazon::Runtime::RequestRetryMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestRetryMode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_RETRYMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::TimeSpan> get_HttpRequestTimeout()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_HTTPREQUESTTIMEOUT_OFFSET))(this);
		}

		::System::Void set_HttpRequestTimeout(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_HTTPREQUESTTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_S3UsEast1RegionalEndpoint(::Amazon::Runtime::S3UsEast1RegionalEndpointValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::S3UsEast1RegionalEndpointValue))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_S3USEAST1REGIONALENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::RequestRetryMode get_RetryMode()
		{
			return ((::Amazon::Runtime::RequestRetryMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_GET_RETRYMODE_OFFSET))(this);
		}

		::System::Void set_TlsNegotiationTimeout(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTCONFIGURATION_SET_TLSNEGOTIATIONTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
