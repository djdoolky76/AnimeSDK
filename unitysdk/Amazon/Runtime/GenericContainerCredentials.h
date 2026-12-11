#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/URIBasedRefreshingCredentialHelper.h"

namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_CREATEAUTHORIZATIONHEADER_OFFSET UNITYSDK_OFFSET(0xD5F2320)
#define AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_DETERMINEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5F1C20)
#define AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5F1F60)
#define AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_GET_RESOLVEDENDPOINTURI_OFFSET UNITYSDK_OFFSET(0xD5F1B10)
#define AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_SET_RESOLVEDENDPOINTURI_OFFSET UNITYSDK_OFFSET(0xD5F1B00)
#define AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F1B20)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int GenericContainerCredentials_TypeDefinitionIndex = 41277;

	class GenericContainerCredentials : public ::Amazon::Runtime::URIBasedRefreshingCredentialHelper
	{
	public:
		// static const ::System::Int32 MaxRetries = 0x5; // 0x0
		// static const ::System::String* RelativeURIEnvVariable; // 0x0
		// static const ::System::String* FullURIEnvVariable; // 0x0
		// static const ::System::String* AuthorizationTokenEnvVariable; // 0x0
		// static const ::System::String* AuthorizationTokenFileEnvVariable; // 0x0
		// static const ::System::String* ECSContainerHostAddress; // 0x0
		// static const ::System::String* EKSContainerHostIPv4Address; // 0x0
		// static const ::System::String* EKSContainerHostIPv6Address; // 0x0
		// static const ::System::String* MissingEnvErrorMessage; // 0x0
		// static const ::System::String* InvalidHostErrorMessage; // 0x0
		::Il2CppArray<::System::String*>* AllowedHosts; // 0x38
		::System::Uri* _ResolvedEndpointUri_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS__CTOR_OFFSET))(this);
		}

		::System::Void set_ResolvedEndpointUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_SET_RESOLVEDENDPOINTURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_ResolvedEndpointUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_GET_RESOLVEDENDPOINTURI_OFFSET))(this);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* CreateAuthorizationHeader()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_CREATEAUTHORIZATIONHEADER_OFFSET))();
		}

		::System::Void DetermineEndpoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_GENERICCONTAINERCREDENTIALS_DETERMINEENDPOINT_OFFSET))(this);
		}
	};
}
