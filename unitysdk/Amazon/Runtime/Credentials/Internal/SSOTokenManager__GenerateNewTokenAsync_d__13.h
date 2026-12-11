#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GENERATENEWTOKENASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD609780)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GENERATENEWTOKENASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD60A180)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager__GenerateNewTokenAsync_d__13_TypeDefinitionIndex = 41360;

	struct alignas(8) SSOTokenManager__GenerateNewTokenAsync_d__13
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::Credentials::Internal::SsoToken*> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::Amazon::Runtime::Credentials::Internal::SsoToken* _token_5__2; // 0x40
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x48
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager* __4__this; // 0x58
		::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* options; // 0x60
		::System::Int32 __1__state; // 0x68

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GENERATENEWTOKENASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GENERATENEWTOKENASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
