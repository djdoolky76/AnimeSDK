#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AWS4Signer.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Auth { class AWS4SigningResult; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGNREQUEST_1_OFFSET UNITYSDK_OFFSET(0xD57B6F0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGNREQUEST_OFFSET UNITYSDK_OFFSET(0xD57B580)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGN_1_OFFSET UNITYSDK_OFFSET(0xD57CB20)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGN_OFFSET UNITYSDK_OFFSET(0xD57CAC0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD57CB80)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD57B4F0)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWS4PreSignedUrlSigner_TypeDefinitionIndex = 40931;

	class AWS4PreSignedUrlSigner : public ::Amazon::Runtime::Internal::Auth::AWS4Signer
	{
	public:
		static ::System::Collections::Generic::IEnumerable_1<::System::String*>** StaticGet_ServicesUsingUnsignedPayload()
		{
			return (::System::Collections::Generic::IEnumerable_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWS4PreSignedUrlSigner_TypeDefinitionIndex)->GetStaticField(0x11F8, 2);
		}
		// static const ::System::Int64 MaxAWS4PreSignedUrlExpiry = 0x93A80; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER__CCTOR_OFFSET))();
		}

		::Amazon::Runtime::Internal::Auth::AWS4SigningResult* SignRequest(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4SigningResult*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGNREQUEST_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		::System::Void Sign_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGN_1_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		static ::Amazon::Runtime::Internal::Auth::AWS4SigningResult* SignRequest_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* A174301A42554A98, ::System::String* A683CA74EF2CA1D0)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4SigningResult*(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4PRESIGNEDURLSIGNER_SIGNREQUEST_1_OFFSET))(F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42, A174301A42554A98, A683CA74EF2CA1D0);
		}
	};
}
