#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/Tasks/ForceAsyncAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Security::Cryptography { class CryptoStream; }
namespace System::Threading { class SemaphoreSlim; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCINTERNAL_D__37_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14184650)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCINTERNAL_D__37_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14184B90)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int CryptoStream__ReadAsyncInternal_d__37_TypeDefinitionIndex = 41910;

	struct alignas(8) CryptoStream__ReadAsyncInternal_d__37
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Threading::SemaphoreSlim* _semaphore_5__2; // 0x18
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Int32> __u__2; // 0x20
		::Il2CppArray<::System::Byte>* buffer; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x30
		::System::Byte _padding0[0x10];
		::System::Security::Cryptography::CryptoStream* __4__this; // 0x48
		::System::Threading::Tasks::ForceAsyncAwaiter __u__1; // 0x50
		::System::Int32 count; // 0x58
		::System::Int32 offset; // 0x5C
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCINTERNAL_D__37_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM__READASYNCINTERNAL_D__37_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
