#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/TaskContinuation.h"

namespace System { class Action; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading { class ContextCallback; }
namespace System::Threading { class ExecutionContext; }
namespace System::Threading { class ThreadAbortException; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { class TaskScheduler; }

#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CREATETASK_OFFSET UNITYSDK_OFFSET(0x1418D380)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GETINVOKEACTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1418CFE0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GET_ISVALIDLOCATIONFORINLINING_OFFSET UNITYSDK_OFFSET(0x1418CE40)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_INVOKEACTION_OFFSET UNITYSDK_OFFSET(0x1418CFA0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x1418D370)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNCALLBACK_OFFSET UNITYSDK_OFFSET(0x1418D1D0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNORSCHEDULEACTION_OFFSET UNITYSDK_OFFSET(0x1418CC90)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUN_OFFSET UNITYSDK_OFFSET(0x1418D0A0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x1418D410)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_THROWASYNCIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x1418CF20)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_UNSAFESCHEDULEACTION_OFFSET UNITYSDK_OFFSET(0x1418CED0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1418D060)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int AwaitTaskContinuation_TypeDefinitionIndex = 41938;

	class AwaitTaskContinuation : public ::System::Threading::Tasks::TaskContinuation
	{
	public:
		static ::System::Threading::ContextCallback** StaticGet_s_invokeActionCallback()
		{
			return (::System::Threading::ContextCallback**)Il2CppClass::FromTypeDefinitionIndex(AwaitTaskContinuation_TypeDefinitionIndex)->GetStaticField(0x2C378, 2);
		}
		::System::Action* m_action; // 0x10
		::System::Threading::ExecutionContext* m_capturedContext; // 0x18

		::System::Void _ctor(::System::Action* B68FE63E3C4511BA, ::System::Boolean E19F127D08926929)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION__CTOR_OFFSET))(this, B68FE63E3C4511BA, E19F127D08926929);
		}

		static ::System::Void RunOrScheduleAction(::System::Action* B68FE63E3C4511BA, ::System::Boolean B20C9C1829C8240A, ::System::Threading::Tasks::Task*& BB9BEE10B3E4CCC9)
		{
			return ((::System::Void(*)(::System::Action*, ::System::Boolean, ::System::Threading::Tasks::Task*&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNORSCHEDULEACTION_OFFSET))(B68FE63E3C4511BA, B20C9C1829C8240A, BB9BEE10B3E4CCC9);
		}

		static ::System::Void InvokeAction(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_INVOKEACTION_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::System::Void ThrowAsyncIfNecessary(::System::Exception* A76EF889C3F5A2D0)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_THROWASYNCIFNECESSARY_OFFSET))(A76EF889C3F5A2D0);
		}

		static ::System::Threading::ContextCallback* GetInvokeActionCallback()
		{
			return ((::System::Threading::ContextCallback*(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GETINVOKEACTIONCALLBACK_OFFSET))();
		}

		::System::Void Run(::System::Threading::Tasks::Task* A3D02A4D05CB4E8A, ::System::Boolean A7EDBF2480DE0017)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUN_OFFSET))(this, A3D02A4D05CB4E8A, A7EDBF2480DE0017);
		}

		static ::System::Void UnsafeScheduleAction(::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_UNSAFESCHEDULEACTION_OFFSET))(B68FE63E3C4511BA);
		}

		::System::Void MarkAborted(::System::Threading::ThreadAbortException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::ThreadAbortException*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_MARKABORTED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void RunCallback(::System::Threading::ContextCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Threading::Tasks::Task*& BB9BEE10B3E4CCC9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::ContextCallback*, ::System::Object*, ::System::Threading::Tasks::Task*&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNCALLBACK_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81, BB9BEE10B3E4CCC9);
		}

		::System::Threading::Tasks::Task* CreateTask(::System::Action_1<::System::Object*>* B68FE63E3C4511BA, ::System::Object* E4A1E691C4AF0F81, ::System::Threading::Tasks::TaskScheduler* E9119E33DEB596EA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Threading::Tasks::TaskScheduler*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CREATETASK_OFFSET))(this, B68FE63E3C4511BA, E4A1E691C4AF0F81, E9119E33DEB596EA);
		}

		::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET))(this);
		}

		static ::System::Boolean get_IsValidLocationForInlining()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GET_ISVALIDLOCATIONFORINLINING_OFFSET))();
		}
	};
}
