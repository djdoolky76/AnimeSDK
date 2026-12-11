#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AccountIdEndpointMode.h"
#include "unitysdk/Amazon/Runtime/EC2MetadataServiceEndpointMode.h"
#include "unitysdk/Amazon/Runtime/RequestChecksumCalculation.h"
#include "unitysdk/Amazon/Runtime/RequestRetryMode.h"
#include "unitysdk/Amazon/Runtime/ResponseChecksumValidation.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfileStoreChain; }
namespace Amazon::Runtime::Internal { class InternalConfiguration; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_ACCOUNTIDENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD603650)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_CLIENTAPPID_OFFSET UNITYSDK_OFFSET(0xD6035B0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_DEFAULTCONFIGURATIONMODENAME_OFFSET UNITYSDK_OFFSET(0xD6038A0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_DISABLEREQUESTCOMPRESSION_OFFSET UNITYSDK_OFFSET(0xD603850)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_EC2METADATASERVICEENDPOINTMODE_OFFSET UNITYSDK_OFFSET(0xD602440)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_EC2METADATASERVICEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6036F0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_EC2METADATAV1DISABLED_OFFSET UNITYSDK_OFFSET(0xD603790)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_ENDPOINTDISCOVERYENABLED_OFFSET UNITYSDK_OFFSET(0xD603A30)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET UNITYSDK_OFFSET(0xD6023F0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_MAXATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD6039E0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_REQUESTCHECKSUMCALCULATION_OFFSET UNITYSDK_OFFSET(0xD6036A0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET UNITYSDK_OFFSET(0xD6037E0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_RESPONSECHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD603940)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_RETRYMODE_OFFSET UNITYSDK_OFFSET(0xD603600)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_USEDUALSTACKENDPOINT_OFFSET UNITYSDK_OFFSET(0xD603990)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_USEFIPSENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6038F0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_RESET_OFFSET UNITYSDK_OFFSET(0xD6025B0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_SEEKSTRING_OFFSET UNITYSDK_OFFSET(0xD602490)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD603740)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int FallbackInternalConfigurationFactory_TypeDefinitionIndex = 41348;

	class FallbackInternalConfigurationFactory : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::InternalConfiguration** StaticGet__cachedConfiguration()
		{
			return (::Amazon::Runtime::Internal::InternalConfiguration**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory_TypeDefinitionIndex)->GetStaticField(0x2978, 2);
		}
		static ::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain** StaticGet__credentialProfileChain()
		{
			return (::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain**)Il2CppClass::FromTypeDefinitionIndex(FallbackInternalConfigurationFactory_TypeDefinitionIndex)->GetStaticField(0x2980, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY__CCTOR_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> get_IgnoreConfiguredEndpointUrls()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_IGNORECONFIGUREDENDPOINTURLS_OFFSET))();
		}

		static ::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode> get_EC2MetadataServiceEndpointMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::EC2MetadataServiceEndpointMode>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_EC2METADATASERVICEENDPOINTMODE_OFFSET))();
		}

		static ::System::String* SeekString(::System::Collections::Generic::List_1<::System::Object*>* BCBB17C6536EBACB, ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>* EBA9DDDCA08A418F, ::System::String* B4A7C8BA7EECA1DB)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Func_2<::Amazon::Runtime::Internal::InternalConfiguration*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_SEEKSTRING_OFFSET))(BCBB17C6536EBACB, EBA9DDDCA08A418F, B4A7C8BA7EECA1DB);
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_RESET_OFFSET))();
		}

		static ::System::String* get_ClientAppId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_CLIENTAPPID_OFFSET))();
		}

		static ::System::Nullable_1<::Amazon::Runtime::RequestRetryMode> get_RetryMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestRetryMode>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_RETRYMODE_OFFSET))();
		}

		static ::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode> get_AccountIdEndpointMode()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::AccountIdEndpointMode>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_ACCOUNTIDENDPOINTMODE_OFFSET))();
		}

		static ::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation> get_RequestChecksumCalculation()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::RequestChecksumCalculation>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_REQUESTCHECKSUMCALCULATION_OFFSET))();
		}

		static ::System::String* get_EC2MetadataServiceEndpoint()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_EC2METADATASERVICEENDPOINT_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> get_EC2MetadataV1Disabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_EC2METADATAV1DISABLED_OFFSET))();
		}

		static ::System::Nullable_1<::System::Int64> get_RequestMinCompressionSizeBytes()
		{
			return ((::System::Nullable_1<::System::Int64>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_REQUESTMINCOMPRESSIONSIZEBYTES_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> get_DisableRequestCompression()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_DISABLEREQUESTCOMPRESSION_OFFSET))();
		}

		static ::System::String* get_DefaultConfigurationModeName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_DEFAULTCONFIGURATIONMODENAME_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> get_UseFIPSEndpoint()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_USEFIPSENDPOINT_OFFSET))();
		}

		static ::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation> get_ResponseChecksumValidation()
		{
			return ((::System::Nullable_1<::Amazon::Runtime::ResponseChecksumValidation>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_RESPONSECHECKSUMVALIDATION_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> get_UseDualStackEndpoint()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_USEDUALSTACKENDPOINT_OFFSET))();
		}

		static ::System::Nullable_1<::System::Int32> get_MaxAttempts()
		{
			return ((::System::Nullable_1<::System::Int32>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_MAXATTEMPTS_OFFSET))();
		}

		static ::System::Nullable_1<::System::Boolean> get_EndpointDiscoveryEnabled()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_GET_ENDPOINTDISCOVERYENABLED_OFFSET))();
		}
	};
}
