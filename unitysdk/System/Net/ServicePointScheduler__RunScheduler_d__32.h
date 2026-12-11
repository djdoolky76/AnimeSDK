#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class ServicePointScheduler; }
namespace System::Net { class WebConnection; }
namespace System::Net { class WebOperation; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_SERVICEPOINTSCHEDULER__RUNSCHEDULER_D__32_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14AFBA50)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER__RUNSCHEDULER_D__32_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14AFCB40)

namespace System::Net
{
	inline static constexpr unsigned int ServicePointScheduler__RunScheduler_d__32_TypeDefinitionIndex = 50616;

	struct alignas(8) ServicePointScheduler__RunScheduler_d__32
	{
		::Il2CppArray<::System::ValueTuple_3<::System::Object*, ::System::Net::WebConnection*, ::System::Threading::Tasks::Task*>>* _idleArray_5__3; // 0x10
		::System::Threading::Tasks::Task_1<::System::Boolean>* _schedulerTask_5__5; // 0x18
		::System::Net::ServicePointScheduler* __4__this; // 0x20
		::System::Collections::Generic::List_1<::System::Threading::Tasks::Task*>* _taskList_5__4; // 0x28
		::Il2CppArray<::System::ValueTuple_2<::System::Object*, ::System::Net::WebOperation*>>* _operationArray_5__2; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x48
		::System::Boolean _finalCleanup_5__6; // 0x60
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER__RUNSCHEDULER_D__32_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER__RUNSCHEDULER_D__32_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
