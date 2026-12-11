#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AbstractAWSSigner.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/ClientProtocol.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_BEARERTOKENSIGNER_GET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD545E40)
#define AMAZON_RUNTIME_BEARERTOKENSIGNER_GET_REQUIRESCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD545CC0)
#define AMAZON_RUNTIME_BEARERTOKENSIGNER_SIGNASYNC_OFFSET UNITYSDK_OFFSET(0xD545CD0)
#define AMAZON_RUNTIME_BEARERTOKENSIGNER_SIGN_OFFSET UNITYSDK_OFFSET(0xD545DB0)
#define AMAZON_RUNTIME_BEARERTOKENSIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD545E10)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int BearerTokenSigner_TypeDefinitionIndex = 40794;

	class BearerTokenSigner : public ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner
	{
	public:
		::Amazon::Runtime::Internal::Auth::ClientProtocol _Protocol_k__BackingField; // 0x30
		::System::Boolean _RequiresCredentials_k__BackingField; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BEARERTOKENSIGNER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_RequiresCredentials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BEARERTOKENSIGNER_GET_REQUIRESCREDENTIALS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* SignAsync(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BEARERTOKENSIGNER_SIGNASYNC_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A, A4C19CAA06F8B520);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BEARERTOKENSIGNER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		::Amazon::Runtime::Internal::Auth::ClientProtocol get_Protocol()
		{
			return ((::Amazon::Runtime::Internal::Auth::ClientProtocol(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BEARERTOKENSIGNER_GET_PROTOCOL_OFFSET))(this);
		}
	};
}
