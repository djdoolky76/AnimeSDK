#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::IO { class FileStream; }
namespace System::IO { class StreamWriter; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_UTIL_INTERNAL_FILERETRIEVER__WRITEALLTEXTASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6505A0)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER__WRITEALLTEXTASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD650C70)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int FileRetriever__WriteAllTextAsync_d__5_TypeDefinitionIndex = 41552;

	struct alignas(8) FileRetriever__WriteAllTextAsync_d__5
	{
		::System::String* contents; // 0x10
		::System::IO::StreamWriter* _writer_5__3; // 0x18
		::System::IO::FileStream* _fs_5__2; // 0x20
		::System::String* path; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x48
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER__WRITEALLTEXTASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER__WRITEALLTEXTASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
