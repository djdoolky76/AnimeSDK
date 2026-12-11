#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ClientConfig.h"
#include "unitysdk/Amazon/Runtime/S3UsEast1RegionalEndpointValue.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfileStoreChain; }
namespace Amazon::S3 { class IS3ExpressCredentialProvider; }
namespace System { class Object; }
namespace System { class String; }

#define AMAZON_S3_AMAZONS3CONFIG_CHECKCREDENTIALSFILE_OFFSET UNITYSDK_OFFSET(0xD759EB0)
#define AMAZON_S3_AMAZONS3CONFIG_CHECKDISABLEMRAPCREDENTIALSFILE_OFFSET UNITYSDK_OFFSET(0xD75A860)
#define AMAZON_S3_AMAZONS3CONFIG_CHECKDISABLEMRAPENVIRONMENTVARIABLE_OFFSET UNITYSDK_OFFSET(0xD75A5B0)
#define AMAZON_S3_AMAZONS3CONFIG_CHECKS3ENVIRONMENTVARIABLE_OFFSET UNITYSDK_OFFSET(0xD759E00)
#define AMAZON_S3_AMAZONS3CONFIG_DETERMINESERVICEURL_OFFSET UNITYSDK_OFFSET(0xD75A8C0)
#define AMAZON_S3_AMAZONS3CONFIG_GETENDPOINTFLAGVALUEFORUSEAST1REGIONAL_OFFSET UNITYSDK_OFFSET(0xD759BB0)
#define AMAZON_S3_AMAZONS3CONFIG_GETURL_OFFSET UNITYSDK_OFFSET(0xD75A680)
#define AMAZON_S3_AMAZONS3CONFIG_GET_ACCELERATEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD759B50)
#define AMAZON_S3_AMAZONS3CONFIG_GET_DISABLEMULTIREGIONACCESSPOINTS_OFFSET UNITYSDK_OFFSET(0xD75AAE0)
#define AMAZON_S3_AMAZONS3CONFIG_GET_DISABLES3EXPRESSSESSIONAUTH_OFFSET UNITYSDK_OFFSET(0xD750340)
#define AMAZON_S3_AMAZONS3CONFIG_GET_FORCEPATHSTYLE_OFFSET UNITYSDK_OFFSET(0xD75ABB0)
#define AMAZON_S3_AMAZONS3CONFIG_GET_REGIONENDPOINTSERVICENAME_OFFSET UNITYSDK_OFFSET(0xD75B4D0)
#define AMAZON_S3_AMAZONS3CONFIG_GET_S3EXPRESSCREDENTIALPROVIDER_OFFSET UNITYSDK_OFFSET(0xD75A820)
#define AMAZON_S3_AMAZONS3CONFIG_GET_SERVICEID_OFFSET UNITYSDK_OFFSET(0xD75A830)
#define AMAZON_S3_AMAZONS3CONFIG_GET_SERVICEVERSION_OFFSET UNITYSDK_OFFSET(0xD75AAB0)
#define AMAZON_S3_AMAZONS3CONFIG_GET_USEACCELERATEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD75A800)
#define AMAZON_S3_AMAZONS3CONFIG_GET_USEARNREGION_OFFSET UNITYSDK_OFFSET(0xD75B1E0)
#define AMAZON_S3_AMAZONS3CONFIG_GET_USEAST1REGIONALENDPOINTVALUE_OFFSET UNITYSDK_OFFSET(0xD759C80)
#define AMAZON_S3_AMAZONS3CONFIG_GET_USERAGENT_OFFSET UNITYSDK_OFFSET(0xD759BA0)
#define AMAZON_S3_AMAZONS3CONFIG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD759FE0)
#define AMAZON_S3_AMAZONS3CONFIG_RESOLVECREDENTIALPROFILE_OFFSET UNITYSDK_OFFSET(0xD75A410)
#define AMAZON_S3_AMAZONS3CONFIG_SET_DISABLEMULTIREGIONACCESSPOINTS_OFFSET UNITYSDK_OFFSET(0xD75A200)
#define AMAZON_S3_AMAZONS3CONFIG_SET_DISABLES3EXPRESSSESSIONAUTH_OFFSET UNITYSDK_OFFSET(0xD759F10)
#define AMAZON_S3_AMAZONS3CONFIG_SET_FORCEPATHSTYLE_OFFSET UNITYSDK_OFFSET(0xD75AA90)
#define AMAZON_S3_AMAZONS3CONFIG_SET_S3EXPRESSCREDENTIALPROVIDER_OFFSET UNITYSDK_OFFSET(0xD75AAA0)
#define AMAZON_S3_AMAZONS3CONFIG_SET_USEACCELERATEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD75AA80)
#define AMAZON_S3_AMAZONS3CONFIG_SET_USEARNREGION_OFFSET UNITYSDK_OFFSET(0xD75A130)
#define AMAZON_S3_AMAZONS3CONFIG_SET_USEAST1REGIONALENDPOINTVALUE_OFFSET UNITYSDK_OFFSET(0xD75A810)
#define AMAZON_S3_AMAZONS3CONFIG_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD75A210)
#define AMAZON_S3_AMAZONS3CONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD759AC0)
#define AMAZON_S3_AMAZONS3CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD75ABC0)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3Config_TypeDefinitionIndex = 53535;

	class AmazonS3Config : public ::Amazon::Runtime::ClientConfig
	{
	public:
		static ::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain** StaticGet_credentialProfileChain()
		{
			return (::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Config_TypeDefinitionIndex)->GetStaticField(0x38A8, 2);
		}
		static ::System::Object** StaticGet__triedToResolveProfileLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Config_TypeDefinitionIndex)->GetStaticField(0x38B0, 2);
		}
		static ::System::String** StaticGet_UserAgentString()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Config_TypeDefinitionIndex)->GetStaticField(0x38B8, 2);
		}
		static ::Amazon::Runtime::CredentialManagement::CredentialProfile** StaticGet__profile()
		{
			return (::Amazon::Runtime::CredentialManagement::CredentialProfile**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Config_TypeDefinitionIndex)->GetStaticField(0x38C0, 2);
		}
		static ::System::Boolean* StaticGet__triedToResolveProfile()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Config_TypeDefinitionIndex)->GetStaticField(0x298, 1);
		}
		// static const ::System::String* UseArnRegionEnvName; // 0x0
		// static const ::System::String* DisableS3ExpressSessionAuthEnvName; // 0x0
		// static const ::System::String* AccelerateEndpointSuffix; // 0x0
		// static const ::System::String* AccelerateDualstackEndpointSuffix; // 0x0
		// static const ::System::String* AwsProfileEnvironmentVariable; // 0x0
		// static const ::System::String* DefaultProfileName; // 0x0
		// static const ::System::String* AwsS3UsEast1RegionalEndpointsEnvironmentVariable; // 0x0
		// static const ::System::String* DisableMRAPEnvName; // 0x0
		::System::Object* _useArnRegionLock; // 0x140
		::System::String* _userAgent; // 0x148
		::System::Object* _disableS3ExpressSessionAuthLock; // 0x150
		::System::String* legacyUSEast1GlobalRegionSystemName; // 0x158
		::Amazon::S3::IS3ExpressCredentialProvider* s3ExpressCredentialProvider; // 0x160
		::System::Boolean useAccelerateEndpoint; // 0x168
		::System::Boolean forcePathStyle; // 0x169
		::System::Nullable_1<::System::Boolean> _useArnRegion; // 0x16A
		::System::Nullable_1<::System::Boolean> _disableS3ExpressSessionAuth; // 0x16C
		::System::Nullable_1<::System::Boolean> _disableMultiregionAccessPoints; // 0x16E
		::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> s3UsEast1RegionalEndpointValue; // 0x170

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_AccelerateEndpoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_ACCELERATEENDPOINT_OFFSET))(this);
		}

		::System::String* get_UserAgent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_USERAGENT_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> GetEndpointFlagValueForUsEast1Regional()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GETENDPOINTFLAGVALUEFORUSEAST1REGIONAL_OFFSET))(this);
		}

		::System::Void set_DisableS3ExpressSessionAuth(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_SET_DISABLES3EXPRESSSESSIONAUTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_INITIALIZE_OFFSET))(this);
		}

		::System::Void set_UseArnRegion(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_SET_USEARNREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DisableMultiregionAccessPoints(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_SET_DISABLEMULTIREGIONACCESSPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_VALIDATE_OFFSET))(this);
		}

		static ::System::Void ResolveCredentialProfile()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_RESOLVECREDENTIALPROFILE_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> CheckDisableMRAPEnvironmentVariable()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_CHECKDISABLEMRAPENVIRONMENTVARIABLE_OFFSET))();
		}

		static ::System::String* GetUrl(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::Amazon::RegionEndpoint* F0707DBFD484FD1A)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GETURL_OFFSET))(F060E33C3417F783, F0707DBFD484FD1A);
		}

		::System::Boolean get_UseAccelerateEndpoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_USEACCELERATEENDPOINT_OFFSET))(this);
		}

		::System::Boolean get_DisableS3ExpressSessionAuth()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_DISABLES3EXPRESSSESSIONAUTH_OFFSET))(this);
		}

		::System::Void set_USEast1RegionalEndpointValue(::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue>))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_SET_USEAST1REGIONALENDPOINTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::IS3ExpressCredentialProvider* get_S3ExpressCredentialProvider()
		{
			return ((::Amazon::S3::IS3ExpressCredentialProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_S3EXPRESSCREDENTIALPROVIDER_OFFSET))(this);
		}

		static ::System::String* get_ServiceId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_SERVICEID_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> CheckDisableMRAPCredentialsFile()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_CHECKDISABLEMRAPCREDENTIALSFILE_OFFSET))();
		}

		::System::String* DetermineServiceURL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_DETERMINESERVICEURL_OFFSET))(this);
		}

		static ::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> CheckCredentialsFile()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue>(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_CHECKCREDENTIALSFILE_OFFSET))();
		}

		::System::Void set_UseAccelerateEndpoint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_SET_USEACCELERATEENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ForcePathStyle(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_SET_FORCEPATHSTYLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_S3ExpressCredentialProvider(::Amazon::S3::IS3ExpressCredentialProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IS3ExpressCredentialProvider*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_SET_S3EXPRESSCREDENTIALPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ServiceVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_SERVICEVERSION_OFFSET))(this);
		}

		static ::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> CheckS3EnvironmentVariable()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue>(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_CHECKS3ENVIRONMENTVARIABLE_OFFSET))();
		}

		::System::Boolean get_DisableMultiregionAccessPoints()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_DISABLEMULTIREGIONACCESSPOINTS_OFFSET))(this);
		}

		::System::Boolean get_ForcePathStyle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_FORCEPATHSTYLE_OFFSET))(this);
		}

		::System::Boolean get_UseArnRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_USEARNREGION_OFFSET))(this);
		}

		::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue> get_USEast1RegionalEndpointValue()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::S3UsEast1RegionalEndpointValue>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_USEAST1REGIONALENDPOINTVALUE_OFFSET))(this);
		}

		::System::String* get_RegionEndpointServiceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CONFIG_GET_REGIONENDPOINTSERVICENAME_OFFSET))(this);
		}
	};
}
