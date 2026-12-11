#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Internal::Runtime::Augments { class TaskTraceCallbacks; }

#define INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x143A03E0)
#define INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKSCHEDULED_OFFSET UNITYSDK_OFFSET(0x143B6CF0)
#define INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKWAITBEGIN_ASYNCHRONOUS_OFFSET UNITYSDK_OFFSET(0x143A03A0)
#define INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKWAITBEGIN_SYNCHRONOUS_OFFSET UNITYSDK_OFFSET(0x143AA350)
#define INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKWAITEND_OFFSET UNITYSDK_OFFSET(0x143A0910)

namespace Internal::Threading::Tasks::Tracing
{
	inline static constexpr unsigned int TaskTrace_TypeDefinitionIndex = 43359;

	class TaskTrace : public ::System::Object
	{
	public:
		static ::Internal::Runtime::Augments::TaskTraceCallbacks** StaticGet_s_callbacks()
		{
			return (::Internal::Runtime::Augments::TaskTraceCallbacks**)Il2CppClass::FromTypeDefinitionIndex(TaskTrace_TypeDefinitionIndex)->GetStaticField(0x2CE18, 2);
		}

		static ::System::Void TaskScheduled(::System::Int32 EF22F423DB3A520D, ::System::Int32 A2415326FFF7384F, ::System::Int32 EB30951B77085F45, ::System::Int32 AF22043F7D9748ED, ::System::Int32 AFBB42D03C9588A4)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKSCHEDULED_OFFSET))(EF22F423DB3A520D, A2415326FFF7384F, EB30951B77085F45, AF22043F7D9748ED, AFBB42D03C9588A4);
		}

		static ::System::Void TaskWaitBegin_Synchronous(::System::Int32 EF22F423DB3A520D, ::System::Int32 A2415326FFF7384F, ::System::Int32 EB30951B77085F45)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKWAITBEGIN_SYNCHRONOUS_OFFSET))(EF22F423DB3A520D, A2415326FFF7384F, EB30951B77085F45);
		}

		static ::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_GET_ENABLED_OFFSET))();
		}

		static ::System::Void TaskWaitBegin_Asynchronous(::System::Int32 EF22F423DB3A520D, ::System::Int32 A2415326FFF7384F, ::System::Int32 EB30951B77085F45)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKWAITBEGIN_ASYNCHRONOUS_OFFSET))(EF22F423DB3A520D, A2415326FFF7384F, EB30951B77085F45);
		}

		static ::System::Void TaskWaitEnd(::System::Int32 EF22F423DB3A520D, ::System::Int32 A2415326FFF7384F, ::System::Int32 EB30951B77085F45)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_THREADING_TASKS_TRACING_TASKTRACE_TASKWAITEND_OFFSET))(EF22F423DB3A520D, A2415326FFF7384F, EB30951B77085F45);
		}
	};
}
