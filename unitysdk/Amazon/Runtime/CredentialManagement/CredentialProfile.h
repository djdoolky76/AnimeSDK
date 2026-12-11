#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CredentialManagement/Internal/CredentialProfileType.h"
#include "unitysdk/Amazon/Runtime/AccountIdEndpointMode.h"
#include "unitysdk/Amazon/Runtime/EC2MetadataServiceEndpointMode.h"
#include "unitysdk/Amazon/Runtime/RequestChecksumCalculation.h"
#include "unitysdk/Amazon/Runtime/RequestRetryMode.h"
#include "unitysdk/Amazon/Runtime/ResponseChecksumValidation.h"
#include "unitysdk/Amazon/Runtime/S3UsEast1RegionalEndpointValue.h"
#include "unitysdk/Amazon/Runtime/StsRegionalEndpointsValue.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfileOptions; }
namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileStore; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_EQUALS_OFFSET UNITYSDK_OFFSET(0xD58D4E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETAWSCREDENTIALS_1_OFFSET UNITYSDK_OFFSET(0xD58DC30)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5598C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD58C2C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETPROPERTIESSTRING_OFFSET UNITYSDK_OFFSET(0xD58C640)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ACCOUNTIDENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD58D4A0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CANCREATEAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5617A0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD58D370)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CREDENTIALDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD58C970)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CREDENTIALPROFILESTORE_OFFSET UNITYSDK_OFFSET(0xD58D430)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_DEFAULTCONFIGURATIONMODENAME_OFFSET UNITYSDK_OFFSET(0xD58D470)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_DISABLEREQUESTCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD58D360)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_EC2METADATASERVICEENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD58D440)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_EC2METADATASERVICEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58DC40)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_EC2METADATAV1DISABLED_OFFSET UNITYSDK_OFFSET(0xD58D400)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ENDPOINTDISCOVERYENABLED_OFFSET UNITYSDK_OFFSET(0xD58D4B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ENDPOINTURL_OFFSET UNITYSDK_OFFSET(0xD58C2B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET UNITYSDK_OFFSET(0xD58D320)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ISCALLBACKREQUIRED_OFFSET UNITYSDK_OFFSET(0xD58D160)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_MAXATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD58D3F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD58C1D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_NESTEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD58C220)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD58D310)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_PROFILETYPE_OFFSET UNITYSDK_OFFSET(0xD5623C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xD5625F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD58CB10)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_REQUESTCHECKSUMCALCULATION_OFFSET UNITYSDK_OFFSET(0xD58DC50)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET UNITYSDK_OFFSET(0xD58C940)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_RESPONSECHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD58D450)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD58D300)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3DISABLEEXPRESSSESSIONAUTH_OFFSET UNITYSDK_OFFSET(0xD58D4D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3DISABLEMULTIREGIONACCESSPOINTS_OFFSET UNITYSDK_OFFSET(0xD58D420)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3REGIONALENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58D350)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3USEARNREGION_OFFSET UNITYSDK_OFFSET(0xD58C1E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_STSREGIONALENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD58D380)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xD58D2A0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_USEDUALSTACKENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58D2D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_USEFIPSENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58C900)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_ACCOUNTIDENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD58C200)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_CLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD58D280)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_CREDENTIALPROFILESTORE_OFFSET UNITYSDK_OFFSET(0xD58D390)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_DEFAULTCONFIGURATIONMODENAME_OFFSET UNITYSDK_OFFSET(0xD58D2C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_DISABLEREQUESTCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD58C1F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_EC2METADATASERVICEENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD58D3E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_EC2METADATASERVICEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58D480)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_EC2METADATAV1DISABLED_OFFSET UNITYSDK_OFFSET(0xD58D3C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_ENDPOINTDISCOVERYENABLED_OFFSET UNITYSDK_OFFSET(0xD58C930)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_ENDPOINTURL_OFFSET UNITYSDK_OFFSET(0xD58D3A0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_IGNORECONFIGUREDENDPOINTURLS_OFFSET UNITYSDK_OFFSET(0xD58C8F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_MAXATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD58C210)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD58D3D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_NESTEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD58D490)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD58D340)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xD58D290)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD58D410)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_REQUESTCHECKSUMCALCULATION_OFFSET UNITYSDK_OFFSET(0xD58D330)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET UNITYSDK_OFFSET(0xD58D150)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_RESPONSECHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD58D2F0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD58D140)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3DISABLEEXPRESSSESSIONAUTH_OFFSET UNITYSDK_OFFSET(0xD58C950)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3DISABLEMULTIREGIONACCESSPOINTS_OFFSET UNITYSDK_OFFSET(0xD58D4C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3REGIONALENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58D3B0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3USEARNREGION_OFFSET UNITYSDK_OFFSET(0xD58D130)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_STSREGIONALENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD58C960)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xD58C910)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_USEDUALSTACKENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58D460)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_USEFIPSENDPOINT_OFFSET UNITYSDK_OFFSET(0xD58D2E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD58CB20)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD562660)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int CredentialProfile_TypeDefinitionIndex = 41008;

	class CredentialProfile : public ::System::Object
	{
	public:
		::Amazon::Runtime::CredentialManagement::ICredentialProfileStore* _CredentialProfileStore_k__BackingField; // 0x10
		::System::String* _EndpointUrl_k__BackingField; // 0x18
		::Amazon::RegionEndpoint* _Region_k__BackingField; // 0x20
		::System::String* _Name_k__BackingField; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _properties; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* _nestedProperties; // 0x38
		::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* _Options_k__BackingField; // 0x40
		::System::String* _DefaultConfigurationModeName_k__BackingField; // 0x48
		::System::String* _EC2MetadataServiceEndpoint_k__BackingField; // 0x50
		::System::String* _ClientAppId_k__BackingField; // 0x58
		::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> _RequestChecksumCalculation_k__BackingField; // 0x60
		::System::Nullable_1<::System::Int32> _MaxAttempts_k__BackingField; // 0x68
		::System::Nullable_1<::System::Int64> _RequestMinCompressionSizeBytes_k__BackingField; // 0x70
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Boolean> _S3DisableExpressSessionAuth_k__BackingField; // 0x80
		::System::Nullable_1<::System::Boolean> _UseDualstackEndpoint_k__BackingField; // 0x82
		::System::Nullable_1<::System::Boolean> _EC2MetadataV1Disabled_k__BackingField; // 0x84
		::System::Nullable_1<::System::Boolean> _IgnoreConfiguredEndpointUrls_k__BackingField; // 0x86
		::System::Nullable_1<::Amazon::Runtime::StsRegionalEndpointsValue> _StsRegionalEndpoints_k__BackingField; // 0x88
		::System::Nullable_1<::System::Guid> _UniqueKey_k__BackingField; // 0x90
		::System::Byte _padding1[0xC];
		::System::Nullable_1<::System::Boolean> _S3UseArnRegion_k__BackingField; // 0xA4
		::System::Nullable_1<::System::Boolean> _UseFIPSEndpoint_k__BackingField; // 0xA6
		::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> _S3RegionalEndpoint_k__BackingField; // 0xA8
		::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> _AccountIdEndpointMode_k__BackingField; // 0xB0
		::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> _EC2MetadataServiceEndpointMode_k__BackingField; // 0xB8
		::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> _RetryMode_k__BackingField; // 0xC0
		::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> _ResponseChecksumValidation_k__BackingField; // 0xC8
		::System::Nullable_1<::System::Boolean> _S3DisableMultiRegionAccessPoints_k__BackingField; // 0xD0
		::System::Nullable_1<::System::Boolean> _DisableRequestCompression_k__BackingField; // 0xD2
		::System::Nullable_1<::System::Boolean> _EndpointDiscoveryEnabled_k__BackingField; // 0xD4

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* E6AE29B980D646AE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E6AE29B980D646AE);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_NAME_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> get_S3UseArnRegion()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3USEARNREGION_OFFSET))(this);
		}

		::System::Void set_DisableRequestCompression(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_DISABLEREQUESTCOMPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AccountIdEndpointMode(::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_ACCOUNTIDENDPOINTMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxAttempts(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_MAXATTEMPTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* get_NestedProperties()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_NESTEDPROPERTIES_OFFSET))(this);
		}

		::System::String* get_EndpointUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ENDPOINTURL_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_IgnoreConfiguredEndpointUrls(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_IGNORECONFIGUREDENDPOINTURLS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_UseFIPSEndpoint()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_USEFIPSENDPOINT_OFFSET))(this);
		}

		::System::Void set_UniqueKey(::System::Nullable_1<::System::Guid> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Guid>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_UNIQUEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointDiscoveryEnabled(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_ENDPOINTDISCOVERYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Int64> get_RequestMinCompressionSizeBytes()
		{
			return ((::System::Nullable_1<::System::Int64>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET))(this);
		}

		::System::Void set_S3DisableExpressSessionAuth(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3DISABLEEXPRESSSESSIONAUTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StsRegionalEndpoints(::System::Nullable_1<::Amazon::Runtime::StsRegionalEndpointsValue> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::StsRegionalEndpointsValue>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_STSREGIONALENDPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CredentialDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CREDENTIALDESCRIPTION_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_REGION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_TOSTRING_OFFSET))(this);
		}

		::Amazon::Runtime::AWSCredentials* GetAWSCredentials(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB, ::System::Boolean F9D41B9F7E6F83D8)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETAWSCREDENTIALS_OFFSET))(this, ECCA516B567D4EFB, F9D41B9F7E6F83D8);
		}

		::System::Void set_S3UseArnRegion(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3USEARNREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RetryMode(::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_RETRYMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestMinCompressionSizeBytes(::System::Nullable_1<::System::Int64> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int64>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCallbackRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ISCALLBACKREQUIRED_OFFSET))(this);
		}

		::System::Void set_ClientAppId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_CLIENTAPPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Properties(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_PROPERTIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Guid> get_UniqueKey()
		{
			return ((::System::Nullable_1<::System::Guid>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_UNIQUEKEY_OFFSET))(this);
		}

		::System::Void set_DefaultConfigurationModeName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_DEFAULTCONFIGURATIONMODENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_UseDualstackEndpoint()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_USEDUALSTACKENDPOINT_OFFSET))(this);
		}

		::System::Void set_UseFIPSEndpoint(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_USEFIPSENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResponseChecksumValidation(::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_RESPONSECHECKSUMVALIDATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> get_RetryMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_RETRYMODE_OFFSET))(this);
		}

		::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* get_Options()
		{
			return ((::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_OPTIONS_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> get_IgnoreConfiguredEndpointUrls()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET))(this);
		}

		::System::Void set_RequestChecksumCalculation(::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_REQUESTCHECKSUMCALCULATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Options(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> get_S3RegionalEndpoint()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3REGIONALENDPOINT_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> get_DisableRequestCompression()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_DISABLEREQUESTCOMPRESSION_OFFSET))(this);
		}

		::System::String* get_ClientAppId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CLIENTAPPID_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::StsRegionalEndpointsValue> get_StsRegionalEndpoints()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::StsRegionalEndpointsValue>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_STSREGIONALENDPOINTS_OFFSET))(this);
		}

		::System::Void set_CredentialProfileStore(::Amazon::Runtime::CredentialManagement::ICredentialProfileStore* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileStore*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_CREDENTIALPROFILESTORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_ENDPOINTURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanCreateAWSCredentials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CANCREATEAWSCREDENTIALS_OFFSET))(this);
		}

		::System::Void set_S3RegionalEndpoint(::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3REGIONALENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EC2MetadataV1Disabled(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_EC2METADATAV1DISABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType> get_ProfileType()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_PROFILETYPE_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EC2MetadataServiceEndpointMode(::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_EC2METADATASERVICEENDPOINTMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Int32> get_MaxAttempts()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_MAXATTEMPTS_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> get_EC2MetadataV1Disabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_EC2METADATAV1DISABLED_OFFSET))(this);
		}

		::System::Void set_Region(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_S3DisableMultiRegionAccessPoints()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3DISABLEMULTIREGIONACCESSPOINTS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* get_Properties()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_PROPERTIES_OFFSET))(this);
		}

		::Amazon::Runtime::CredentialManagement::ICredentialProfileStore* get_CredentialProfileStore()
		{
			return ((::Amazon::Runtime::CredentialManagement::ICredentialProfileStore*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_CREDENTIALPROFILESTORE_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> get_EC2MetadataServiceEndpointMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_EC2METADATASERVICEENDPOINTMODE_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> get_ResponseChecksumValidation()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_RESPONSECHECKSUMVALIDATION_OFFSET))(this);
		}

		::System::Void set_UseDualstackEndpoint(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_USEDUALSTACKENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DefaultConfigurationModeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_DEFAULTCONFIGURATIONMODENAME_OFFSET))(this);
		}

		::System::Void set_EC2MetadataServiceEndpoint(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_EC2METADATASERVICEENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NestedProperties(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_NESTEDPROPERTIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetPropertiesString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETPROPERTIESSTRING_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> get_AccountIdEndpointMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ACCOUNTIDENDPOINTMODE_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> get_EndpointDiscoveryEnabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_ENDPOINTDISCOVERYENABLED_OFFSET))(this);
		}

		::System::Void set_S3DisableMultiRegionAccessPoints(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_SET_S3DISABLEMULTIREGIONACCESSPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_S3DisableExpressSessionAuth()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_S3DISABLEEXPRESSSESSIONAUTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Amazon::Runtime::AWSCredentials* GetAWSCredentials_1(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* ECCA516B567D4EFB)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GETAWSCREDENTIALS_1_OFFSET))(this, ECCA516B567D4EFB);
		}

		::System::String* get_EC2MetadataServiceEndpoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_EC2METADATASERVICEENDPOINT_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> get_RequestChecksumCalculation()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE_GET_REQUESTCHECKSUMCALCULATION_OFFSET))(this);
		}
	};
}
