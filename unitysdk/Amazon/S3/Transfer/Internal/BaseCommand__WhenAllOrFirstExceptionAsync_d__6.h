#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__WHENALLORFIRSTEXCEPTIONASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD7203D0)
#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__WHENALLORFIRSTEXCEPTIONASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD720830)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int BaseCommand__WhenAllOrFirstExceptionAsync_d__6_TypeDefinitionIndex = 53402;

	struct alignas(8) BaseCommand__WhenAllOrFirstExceptionAsync_d__6
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x10
		::System::Collections::Generic::List_1<::System::Threading::Tasks::Task*>* pendingTasks; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Threading::Tasks::Task* _completedTask_5__4; // 0x48
		::System::Object* __u__1; // 0x50
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x60
		::System::Int32 _total_5__3; // 0x64
		::System::Int32 _processed_5__2; // 0x68

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__WHENALLORFIRSTEXCEPTIONASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__WHENALLORFIRSTEXCEPTIONASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
