#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AbstractAWSSigner.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/ClientProtocol.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Auth { class S3Signer_RegionDetectionUpdater; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_BUILDCANONICALIZEDHEADERS_OFFSET UNITYSDK_OFFSET(0xD624620)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_BUILDCANONICALIZEDRESOURCE_OFFSET UNITYSDK_OFFSET(0xD624C30)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_BUILDSTRINGTOSIGN_OFFSET UNITYSDK_OFFSET(0xD623BB0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_GET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD624610)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_SIGNREQUEST_OFFSET UNITYSDK_OFFSET(0xD623770)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_SIGN_1_OFFSET UNITYSDK_OFFSET(0xD626150)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_SIGN_OFFSET UNITYSDK_OFFSET(0xD625D30)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD625B00)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6245D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6245A0)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int S3Signer_TypeDefinitionIndex = 41445;

	class S3Signer : public ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_SignableParameters()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(S3Signer_TypeDefinitionIndex)->GetStaticField(0x2928, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_SubResourcesSigningExclusion()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(S3Signer_TypeDefinitionIndex)->GetStaticField(0x2930, 2);
		}
		::Amazon::Runtime::Internal::Auth::S3Signer_RegionDetectionUpdater* _regionDetector; // 0x30
		::System::Boolean _useSigV4; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean FDAA988E64745873, ::Amazon::Runtime::Internal::Auth::S3Signer_RegionDetectionUpdater* E6792296AEAD039D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Amazon::Runtime::Internal::Auth::S3Signer_RegionDetectionUpdater*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER__CTOR_1_OFFSET))(this, FDAA988E64745873, E6792296AEAD039D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER__CCTOR_OFFSET))();
		}

		static ::System::Void SignRequest(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_SIGNREQUEST_OFFSET))(F57FC2D4DBE7DE61, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		::Amazon::Runtime::Internal::Auth::ClientProtocol get_Protocol()
		{
			return ((::Amazon::Runtime::Internal::Auth::ClientProtocol(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_GET_PROTOCOL_OFFSET))(this);
		}

		static ::System::String* BuildStringToSign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_BUILDSTRINGTOSIGN_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::String* BuildCanonicalizedHeaders(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_BUILDCANONICALIZEDHEADERS_OFFSET))(F08A4B5855D50CFE);
		}

		static ::System::String* BuildCanonicalizedResource(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_BUILDCANONICALIZEDRESOURCE_OFFSET))(F57FC2D4DBE7DE61);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		::System::Void Sign_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_SIGN_1_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}
	};
}
