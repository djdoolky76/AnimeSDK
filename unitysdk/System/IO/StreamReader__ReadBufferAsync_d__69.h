#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::IO { class StreamReader; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_IO_STREAMREADER__READBUFFERASYNC_D__69_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14369AB0)
#define SYSTEM_IO_STREAMREADER__READBUFFERASYNC_D__69_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1436A300)

namespace System::IO
{
	inline static constexpr unsigned int StreamReader__ReadBufferAsync_d__69_TypeDefinitionIndex = 43142;

	struct alignas(8) StreamReader__ReadBufferAsync_d__69
	{
		::System::IO::StreamReader* __4__this; // 0x10
		::System::IO::Stream* _tmpStream_5__3; // 0x18
		::Il2CppArray<::System::Byte>* _tmpByteBuffer_5__2; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__READBUFFERASYNC_D__69_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__READBUFFERASYNC_D__69_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
