#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Util { class CompressionWrapperStream; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM__READASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD566620)
#define AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM__READASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD566D60)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int CompressionWrapperStream__ReadAsync_d__10_TypeDefinitionIndex = 40850;

	struct alignas(8) CompressionWrapperStream__ReadAsync_d__10
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x10
		::Il2CppArray<::System::Byte>* buffer; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::Internal::Util::CompressionWrapperStream* __4__this; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding1[0x8];
		::System::Int32 offset; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Int32 count; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM__READASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_COMPRESSIONWRAPPERSTREAM__READASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
