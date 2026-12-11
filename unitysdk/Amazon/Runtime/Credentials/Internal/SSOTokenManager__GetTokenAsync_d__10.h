#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager_CacheState; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GETTOKENASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD60A1E0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GETTOKENASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD60C260)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager__GetTokenAsync_d__10_TypeDefinitionIndex = 41361;

	struct alignas(8) SSOTokenManager__GetTokenAsync_d__10
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::Credentials::Internal::SsoToken* _ssoToken_5__3; // 0x20
		::System::Object* __u__2; // 0x28
		::System::Byte _padding1[0x8];
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__4; // 0x38
		::Amazon::Runtime::Credentials::Internal::SsoToken* _newToken_5__4; // 0x48
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState* _inMemoryToken_5__2; // 0x50
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager* __4__this; // 0x60
		::System::Object* __u__3; // 0x68
		::System::Byte _padding2[0x8];
		::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* options; // 0x78
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Runtime::Credentials::Internal::SsoToken*> __t__builder; // 0x80
		::System::Byte _padding3[0x10];
		::System::Int32 __1__state; // 0x98

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GETTOKENASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__GETTOKENASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
