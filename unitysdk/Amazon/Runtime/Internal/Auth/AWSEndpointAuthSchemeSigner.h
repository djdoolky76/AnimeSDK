#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AbstractAWSSigner.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/ClientProtocol.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER_GET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD667420)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER_SIGN_1_OFFSET UNITYSDK_OFFSET(0xD667750)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER_SIGN_OFFSET UNITYSDK_OFFSET(0xD667430)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD667720)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWSEndpointAuthSchemeSigner_TypeDefinitionIndex = 41653;

	class AWSEndpointAuthSchemeSigner : public ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Auth::ClientProtocol get_Protocol()
		{
			return ((::Amazon::Runtime::Internal::Auth::ClientProtocol(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER_GET_PROTOCOL_OFFSET))(this);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		::System::Void Sign_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSENDPOINTAUTHSCHEMESIGNER_SIGN_1_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}
	};
}
