#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Util { class PartialReadOnlyWrapperStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM__READASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6665B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM__READASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD666830)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int PartialReadOnlyWrapperStream__ReadAsync_d__6_TypeDefinitionIndex = 41640;

	struct alignas(8) PartialReadOnlyWrapperStream__ReadAsync_d__6
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::Il2CppArray<::System::Byte>* buffer; // 0x30
		::Amazon::Runtime::Internal::Util::PartialReadOnlyWrapperStream* __4__this; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x50
		::System::Int32 offset; // 0x54
		::System::Int32 count; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM__READASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PARTIALREADONLYWRAPPERSTREAM__READASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
