#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class TextReader; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_IO_TEXTREADER__READTOENDASYNC_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x142D92B0)
#define SYSTEM_IO_TEXTREADER__READTOENDASYNC_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x142D9960)

namespace System::IO
{
	inline static constexpr unsigned int TextReader__ReadToEndAsync_d__14_TypeDefinitionIndex = 42779;

	struct alignas(8) TextReader__ReadToEndAsync_d__14
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::IO::TextReader* __4__this; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::Il2CppArray<::System::Char>* _chars_5__3; // 0x40
		::System::Text::StringBuilder* _sb_5__2; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER__READTOENDASYNC_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTREADER__READTOENDASYNC_D__14_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
