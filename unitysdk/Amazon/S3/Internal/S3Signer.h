#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AbstractAWSSigner.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/ClientProtocol.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Auth { class S3Signer; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }

#define AMAZON_S3_INTERNAL_S3SIGNER_GET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD71C750)
#define AMAZON_S3_INTERNAL_S3SIGNER_REGIONDETECTIONUPDATER_OFFSET UNITYSDK_OFFSET(0xD71C7C0)
#define AMAZON_S3_INTERNAL_S3SIGNER_SIGNREQUEST_OFFSET UNITYSDK_OFFSET(0xD71C6D0)
#define AMAZON_S3_INTERNAL_S3SIGNER_SIGN_1_OFFSET UNITYSDK_OFFSET(0xD71C780)
#define AMAZON_S3_INTERNAL_S3SIGNER_SIGN_OFFSET UNITYSDK_OFFSET(0xD71C620)
#define AMAZON_S3_INTERNAL_S3SIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD71CAF0)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int S3Signer_TypeDefinitionIndex = 53395;

	class S3Signer : public ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner
	{
	public:
		::Amazon::Runtime::Internal::Auth::S3Signer* _s3Signer; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3SIGNER__CTOR_OFFSET))(this);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3SIGNER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		static ::System::Void SignRequest(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3SIGNER_SIGNREQUEST_OFFSET))(F57FC2D4DBE7DE61, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		::Amazon::Runtime::Internal::Auth::ClientProtocol get_Protocol()
		{
			return ((::Amazon::Runtime::Internal::Auth::ClientProtocol(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3SIGNER_GET_PROTOCOL_OFFSET))(this);
		}

		::System::Void Sign_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3SIGNER_SIGN_1_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		static ::System::Void RegionDetectionUpdater(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3SIGNER_REGIONDETECTIONUPDATER_OFFSET))(F57FC2D4DBE7DE61);
		}
	};
}
