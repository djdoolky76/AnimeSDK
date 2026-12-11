#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenFileCache; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SAVESSOTOKENASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD564D20)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SAVESSOTOKENASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD565230)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenFileCache__SaveSsoTokenAsync_d__11_TypeDefinitionIndex = 40846;

	struct alignas(8) SSOTokenFileCache__SaveSsoTokenAsync_d__11
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Amazon::Runtime::Credentials::Internal::SsoToken* token; // 0x28
		::System::String* ssoCacheDirectory; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x38
		::Amazon::Runtime::Credentials::Internal::SSOTokenFileCache* __4__this; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SAVESSOTOKENASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__SAVESSOTOKENASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
