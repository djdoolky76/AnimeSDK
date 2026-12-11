#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncIteratorMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter.h"
#include "unitysdk/System/Threading/Tasks/Sources/ManualResetValueTaskSourceCore_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { template <typename T1, typename T2> class PaginatedResultKeyResponse_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

namespace Amazon::Runtime
{
	inline static constexpr unsigned int PaginatedResultKeyResponse_2__GetAsyncEnumerator_d__3_TypeDefinitionIndex = 41595;

	template <typename T1, typename T2>
	class PaginatedResultKeyResponse_2__GetAsyncEnumerator_d__3 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncIteratorMethodBuilder __t__builder; // 0x0
		::System::Threading::Tasks::Sources::ManualResetValueTaskSourceCore_1<::System::Boolean> __v__promiseOfValueOrEnd; // 0x0
		T1 __2__current; // 0x0
		::System::Boolean __w__disposeMode; // 0x0
		::Amazon::Runtime::PaginatedResultKeyResponse_2<::System::Object*, ::System::Object*>* __4__this; // 0x0
		::System::Threading::CancellationToken cancellationToken; // 0x0
		::System::Object* __7__wrap1; // 0x0
		::System::Object* __7__wrap2; // 0x0
		::System::Int32 __7__wrap3; // 0x0
		::System::Collections::Generic::IEnumerator_1<::System::Object*>* __7__wrap4; // 0x0
		::System::Object* __u__1; // 0x0
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter __u__2; // 0x0
	};
}
