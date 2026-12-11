#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AccountIdEndpointMode.h"
#include "unitysdk/Amazon/Runtime/EC2MetadataServiceEndpointMode.h"
#include "unitysdk/Amazon/Runtime/RequestChecksumCalculation.h"
#include "unitysdk/Amazon/Runtime/RequestRetryMode.h"
#include "unitysdk/Amazon/Runtime/ResponseChecksumValidation.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_ACCOUNTIDENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD588020)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_CLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD588000)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_DEFAULTCONFIGURATIONMODENAME_OFFSET UNITYSDK_OFFSET(0xD5881A0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_DISABLEREQUESTCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD588060)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_EC2METADATASERVICEENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD5880E0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_EC2METADATASERVICEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5881C0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_EC2METADATAV1DISABLED_OFFSET UNITYSDK_OFFSET(0xD5880C0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_ENDPOINTDISCOVERYENABLED_OFFSET UNITYSDK_OFFSET(0xD588120)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET UNITYSDK_OFFSET(0xD588040)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_MAXATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD587FD0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_REQUESTCHECKSUMCALCULATION_OFFSET UNITYSDK_OFFSET(0xD5880D0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET UNITYSDK_OFFSET(0xD588140)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_RESPONSECHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD588070)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD587FE0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_USEDUALSTACKENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5880A0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_USEFIPSENDPOINT_OFFSET UNITYSDK_OFFSET(0xD588100)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_ACCOUNTIDENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD588080)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_CLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD588050)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_DEFAULTCONFIGURATIONMODENAME_OFFSET UNITYSDK_OFFSET(0xD588110)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_DISABLEREQUESTCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD5881B0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_EC2METADATASERVICEENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD588160)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_EC2METADATASERVICEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD588150)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_EC2METADATAV1DISABLED_OFFSET UNITYSDK_OFFSET(0xD5881D0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_ENDPOINTDISCOVERYENABLED_OFFSET UNITYSDK_OFFSET(0xD5880B0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_IGNORECONFIGUREDENDPOINTURLS_OFFSET UNITYSDK_OFFSET(0xD588170)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_MAXATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD588130)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_REQUESTCHECKSUMCALCULATION_OFFSET UNITYSDK_OFFSET(0xD588010)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET UNITYSDK_OFFSET(0xD588090)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_RESPONSECHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD587FF0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD5880F0)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_USEDUALSTACKENDPOINT_OFFSET UNITYSDK_OFFSET(0xD588180)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_USEFIPSENDPOINT_OFFSET UNITYSDK_OFFSET(0xD588030)
#define AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD588190)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int InternalConfiguration_TypeDefinitionIndex = 40984;

	class InternalConfiguration : public ::System::Object
	{
	public:
		::System::String* _DefaultConfigurationModeName_k__BackingField; // 0x10
		::System::String* _ClientAppId_k__BackingField; // 0x18
		::System::String* _EC2MetadataServiceEndpoint_k__BackingField; // 0x20
		::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> _EC2MetadataServiceEndpointMode_k__BackingField; // 0x28
		::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> _RequestChecksumCalculation_k__BackingField; // 0x30
		::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> _RetryMode_k__BackingField; // 0x38
		::System::Nullable_1<::System::Int64> _RequestMinCompressionSizeBytes_k__BackingField; // 0x40
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Boolean> _DisableRequestCompression_k__BackingField; // 0x50
		::System::Nullable_1<::System::Boolean> _UseFIPSEndpoint_k__BackingField; // 0x52
		::System::Nullable_1<::System::Int32> _MaxAttempts_k__BackingField; // 0x54
		::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> _AccountIdEndpointMode_k__BackingField; // 0x5C
		::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> _ResponseChecksumValidation_k__BackingField; // 0x64
		::System::Nullable_1<::System::Boolean> _UseDualstackEndpoint_k__BackingField; // 0x6C
		::System::Nullable_1<::System::Boolean> _EC2MetadataV1Disabled_k__BackingField; // 0x6E
		::System::Nullable_1<::System::Boolean> _IgnoreConfiguredEndpointUrls_k__BackingField; // 0x70
		::System::Nullable_1<::System::Boolean> _EndpointDiscoveryEnabled_k__BackingField; // 0x72

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> get_MaxAttempts()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_MAXATTEMPTS_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> get_RetryMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_RETRYMODE_OFFSET))(this);
		}

		::System::Void set_ResponseChecksumValidation(::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_RESPONSECHECKSUMVALIDATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientAppId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_CLIENTAPPID_OFFSET))(this);
		}

		::System::Void set_RequestChecksumCalculation(::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_REQUESTCHECKSUMCALCULATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> get_AccountIdEndpointMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_ACCOUNTIDENDPOINTMODE_OFFSET))(this);
		}

		::System::Void set_UseFIPSEndpoint(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_USEFIPSENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_IgnoreConfiguredEndpointUrls()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET))(this);
		}

		::System::Void set_ClientAppId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_CLIENTAPPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_DisableRequestCompression()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_DISABLEREQUESTCOMPRESSION_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> get_ResponseChecksumValidation()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_RESPONSECHECKSUMVALIDATION_OFFSET))(this);
		}

		::System::Void set_AccountIdEndpointMode(::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_ACCOUNTIDENDPOINTMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestMinCompressionSizeBytes(::System::Nullable_1<::System::Int64> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int64>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_UseDualstackEndpoint()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_USEDUALSTACKENDPOINT_OFFSET))(this);
		}

		::System::Void set_EndpointDiscoveryEnabled(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_ENDPOINTDISCOVERYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_EC2MetadataV1Disabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_EC2METADATAV1DISABLED_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> get_RequestChecksumCalculation()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_REQUESTCHECKSUMCALCULATION_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> get_EC2MetadataServiceEndpointMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_EC2METADATASERVICEENDPOINTMODE_OFFSET))(this);
		}

		::System::Void set_RetryMode(::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_RETRYMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_UseFIPSEndpoint()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_USEFIPSENDPOINT_OFFSET))(this);
		}

		::System::Void set_DefaultConfigurationModeName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_DEFAULTCONFIGURATIONMODENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_EndpointDiscoveryEnabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_ENDPOINTDISCOVERYENABLED_OFFSET))(this);
		}

		::System::Void set_MaxAttempts(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_MAXATTEMPTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Int64> get_RequestMinCompressionSizeBytes()
		{
			return ((::System::Nullable_1<::System::Int64>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET))(this);
		}

		::System::Void set_EC2MetadataServiceEndpoint(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_EC2METADATASERVICEENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EC2MetadataServiceEndpointMode(::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_EC2METADATASERVICEENDPOINTMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IgnoreConfiguredEndpointUrls(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_IGNORECONFIGUREDENDPOINTURLS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseDualstackEndpoint(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_USEDUALSTACKENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DefaultConfigurationModeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_DEFAULTCONFIGURATIONMODENAME_OFFSET))(this);
		}

		::System::Void set_DisableRequestCompression(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_DISABLEREQUESTCOMPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_EC2MetadataServiceEndpoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_GET_EC2METADATASERVICEENDPOINT_OFFSET))(this);
		}

		::System::Void set_EC2MetadataV1Disabled(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INTERNALCONFIGURATION_SET_EC2METADATAV1DISABLED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
