#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD60CC60)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD60D540)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager__LogoutAsync_d__12_TypeDefinitionIndex = 41363;

	struct alignas(8) SSOTokenManager__LogoutAsync_d__12
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager* __4__this; // 0x28
		::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* options; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x48
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
