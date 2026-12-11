#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::IO { class StreamWriter; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__59_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1426EED0)
#define SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__59_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1426F6C0)

namespace System::IO
{
	inline static constexpr unsigned int StreamWriter__WriteAsyncInternal_d__59_TypeDefinitionIndex = 42545;

	struct alignas(8) StreamWriter__WriteAsyncInternal_d__59
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::Il2CppArray<::System::Char>* charBuffer; // 0x28
		::Il2CppArray<::System::Char>* coreNewLine; // 0x30
		::System::IO::StreamWriter* _this; // 0x38
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x40
		::System::String* value; // 0x50
		::System::Boolean appendNewLine; // 0x58
		::System::Boolean autoFlush; // 0x59
		::System::Byte _padding0[0x2];
		::System::Int32 _count_5__2; // 0x5C
		::System::Int32 _index_5__3; // 0x60
		::System::Int32 _i_5__4; // 0x64
		::System::Int32 __1__state; // 0x68
		::System::Int32 charPos; // 0x6C
		::System::Int32 charLen; // 0x70

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__59_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMWRITER__WRITEASYNCINTERNAL_D__59_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
