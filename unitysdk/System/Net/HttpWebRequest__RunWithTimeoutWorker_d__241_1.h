#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

namespace System::Net
{
	inline static constexpr unsigned int HttpWebRequest__RunWithTimeoutWorker_d__241_1_TypeDefinitionIndex = 49768;

	template <typename T>
	struct alignas(8) HttpWebRequest__RunWithTimeoutWorker_d__241_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::System::Threading::Tasks::Task_1<::System::Object*>* workerTask; // 0x0
		::System::Int32 timeout; // 0x0
		::System::Threading::CancellationTokenSource* cts; // 0x0
		::System::Action* abort; // 0x0
		::System::Func_1<::System::Boolean>* aborted; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
