#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::IO { class StreamWriter; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__62_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1426F720)
#define SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__62_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1426FDC0)

namespace System::IO
{
	inline static constexpr unsigned int StreamWriter__WriteAsyncInternal_d__62_TypeDefinitionIndex = 42546;

	struct alignas(8) StreamWriter__WriteAsyncInternal_d__62
	{
		::Il2CppArray<::System::Char>* coreNewLine; // 0x10
		::System::ReadOnlyMemory_1<::System::Char> source; // 0x18
		::System::Byte _padding0[0x8];
		::Il2CppArray<::System::Char>* charBuffer; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x48
		::System::IO::StreamWriter* _this; // 0x60
		::System::Int32 charPos; // 0x68
		::System::Boolean autoFlush; // 0x6C
		::System::Boolean appendNewLine; // 0x6D
		::System::Byte _padding1[0x2];
		::System::Int32 _copied_5__2; // 0x70
		::System::Int32 charLen; // 0x74
		::System::Int32 __1__state; // 0x78
		::System::Int32 _i_5__3; // 0x7C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__62_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__62_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
