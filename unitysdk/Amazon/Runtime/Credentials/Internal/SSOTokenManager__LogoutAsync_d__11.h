#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenFile; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD60C2C0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD60CC00)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager__LogoutAsync_d__11_TypeDefinitionIndex = 41362;

	struct alignas(8) SSOTokenManager__LogoutAsync_d__11
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x10
		::System::Object* __7__wrap1; // 0x20
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::Credentials::Internal::SSOTokenFile* _cachedFileToken_5__3; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::Amazon::Runtime::Credentials::Internal::SSOTokenManager* __4__this; // 0x50
		::System::String* ssoCacheDirectory; // 0x58
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x60
		::System::Threading::CancellationToken cancellationToken; // 0x78
		::System::Int32 __1__state; // 0x80

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER__LOGOUTASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
