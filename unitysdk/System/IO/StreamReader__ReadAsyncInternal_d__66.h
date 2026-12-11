#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncValueTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::IO { class StreamReader; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_IO_STREAMREADER__READASYNCINTERNAL_D__66_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14368C60)
#define SYSTEM_IO_STREAMREADER__READASYNCINTERNAL_D__66_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14369A50)

namespace System::IO
{
	inline static constexpr unsigned int StreamReader__ReadAsyncInternal_d__66_TypeDefinitionIndex = 43141;

	struct alignas(8) StreamReader__ReadAsyncInternal_d__66
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Il2CppArray<::System::Byte>* _tmpByteBuffer_5__4; // 0x18
		::System::Object* __u__2; // 0x20
		::System::Byte _padding0[0x8];
		::System::Memory_1<::System::Char> buffer; // 0x30
		::System::Byte _padding1[0x8];
		::System::IO::StreamReader* __4__this; // 0x40
		::System::Runtime::CompilerServices::AsyncValueTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x48
		::System::Byte _padding2[0x18];
		::System::IO::Stream* _tmpStream_5__5; // 0x68
		::System::Object* __u__1; // 0x70
		::System::Byte _padding3[0x8];
		::System::Boolean _readToUserBuffer_5__3; // 0x80
		::System::Byte _padding4[0x3];
		::System::Int32 _count_5__6; // 0x84
		::System::Int32 _charsRead_5__2; // 0x88
		::System::Int32 __1__state; // 0x8C
		::System::Int32 _n_5__7; // 0x90

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__READASYNCINTERNAL_D__66_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__READASYNCINTERNAL_D__66_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
