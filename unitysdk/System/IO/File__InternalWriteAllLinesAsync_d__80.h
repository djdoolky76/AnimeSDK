#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::IO { class TextWriter; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_IO_FILE__INTERNALWRITEALLLINESASYNC_D__80_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x141FFB10)
#define SYSTEM_IO_FILE__INTERNALWRITEALLLINESASYNC_D__80_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x142003B0)

namespace System::IO
{
	inline static constexpr unsigned int File__InternalWriteAllLinesAsync_d__80_TypeDefinitionIndex = 42195;

	struct alignas(8) File__InternalWriteAllLinesAsync_d__80
	{
		::System::Collections::Generic::IEnumerator_1<::System::String*>* __7__wrap2; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::IO::TextWriter* __7__wrap1; // 0x30
		::System::IO::TextWriter* writer; // 0x38
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Collections::Generic::IEnumerable_1<::System::String*>* contents; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE__INTERNALWRITEALLLINESASYNC_D__80_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE__INTERNALWRITEALLLINESASYNC_D__80_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
