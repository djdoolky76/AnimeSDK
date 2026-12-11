#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::IO { class Stream; }
namespace System::IO { class StreamWriter; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Text { class Encoder; }
namespace System::Text { class Encoding; }

#define SYSTEM_IO_STREAMWRITER__FLUSHASYNCINTERNAL_D__74_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1426FE20)
#define SYSTEM_IO_STREAMWRITER__FLUSHASYNCINTERNAL_D__74_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x142707A0)

namespace System::IO
{
	inline static constexpr unsigned int StreamWriter__FlushAsyncInternal_d__74_TypeDefinitionIndex = 42547;

	struct alignas(8) StreamWriter__FlushAsyncInternal_d__74
	{
		::System::IO::StreamWriter* _this; // 0x10
		::System::Text::Encoder* encoder; // 0x18
		::Il2CppArray<::System::Char>* charBuffer; // 0x20
		::System::Text::Encoding* encoding; // 0x28
		::System::IO::Stream* stream; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter __u__1; // 0x58
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x68
		::Il2CppArray<::System::Byte>* byteBuffer; // 0x78
		::System::Boolean flushEncoder; // 0x80
		::System::Boolean haveWrittenPreamble; // 0x81
		::System::Boolean flushStream; // 0x82
		::System::Byte _padding0[0x1];
		::System::Int32 charPos; // 0x84
		::System::Int32 __1__state; // 0x88

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__FLUSHASYNCINTERNAL_D__74_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__FLUSHASYNCINTERNAL_D__74_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
