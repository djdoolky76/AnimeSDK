#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int BaseCommand__WhenAllOrFirstExceptionAsync_d__5_1_TypeDefinitionIndex = 53401;

	template <typename T>
	struct alignas(8) BaseCommand__WhenAllOrFirstExceptionAsync_d__5_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::List_1<::System::Object*>*> __t__builder; // 0x0
		::System::Collections::Generic::List_1<::System::Threading::Tasks::Task_1<::System::Object*>*>* pendingTasks; // 0x0
		::System::Threading::CancellationToken cancellationToken; // 0x0
		::System::Int32 _processed_5__2; // 0x0
		::System::Int32 _total_5__3; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _responses_5__4; // 0x0
		::System::Threading::Tasks::Task_1<::System::Object*>* _completedTask_5__5; // 0x0
		::System::Object* __u__1; // 0x0
		::System::Object* __u__2; // 0x0
	};
}
