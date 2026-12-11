#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class FileStream; }
namespace System::IO { class StreamReader; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_UTIL_INTERNAL_FILERETRIEVER__READALLTEXTASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD64FE80)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER__READALLTEXTASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD650540)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int FileRetriever__ReadAllTextAsync_d__4_TypeDefinitionIndex = 41551;

	struct alignas(8) FileRetriever__ReadAllTextAsync_d__4
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::IO::FileStream* _fs_5__2; // 0x20
		::System::IO::StreamReader* _reader_5__3; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::String* path; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER__READALLTEXTASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER__READALLTEXTASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
