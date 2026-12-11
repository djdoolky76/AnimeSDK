#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Util { class DecryptStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM__READASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD573050)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM__READASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5732B0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int DecryptStream__ReadAsync_d__10_TypeDefinitionIndex = 40913;

	struct alignas(8) DecryptStream__ReadAsync_d__10
	{
		::Il2CppArray<::System::Byte>* buffer; // 0x10
		::Amazon::Runtime::Internal::Util::DecryptStream* __4__this; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x50
		::System::Int32 count; // 0x54
		::System::Int32 offset; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM__READASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTSTREAM__READASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
