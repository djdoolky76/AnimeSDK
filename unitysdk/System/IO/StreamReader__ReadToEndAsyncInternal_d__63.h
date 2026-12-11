#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class StreamReader; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_IO_STREAMREADER__READTOENDASYNCINTERNAL_D__63_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14368870)
#define SYSTEM_IO_STREAMREADER__READTOENDASYNCINTERNAL_D__63_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14368C00)

namespace System::IO
{
	inline static constexpr unsigned int StreamReader__ReadToEndAsyncInternal_d__63_TypeDefinitionIndex = 43140;

	struct alignas(8) StreamReader__ReadToEndAsyncInternal_d__63
	{
		::System::Text::StringBuilder* _sb_5__2; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::IO::StreamReader* __4__this; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__READTOENDASYNCINTERNAL_D__63_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMREADER__READTOENDASYNCINTERNAL_D__63_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
