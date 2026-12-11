#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Internal/Runtime/Augments/AsyncStatus.h"
#include "unitysdk/System/Threading/Tasks/CausalityRelation.h"
#include "unitysdk/System/Threading/Tasks/CausalitySynchronousWork.h"
#include "unitysdk/System/Threading/Tasks/CausalityTraceLevel.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class LowLevelDictionary_2; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_ADDTOACTIVETASKSNONINLINED_OFFSET UNITYSDK_OFFSET(0x141C23C0)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_ADDTOACTIVETASKS_OFFSET UNITYSDK_OFFSET(0x141C2670)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_GET_LOGGINGON_OFFSET UNITYSDK_OFFSET(0x141C21B0)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_REMOVEFROMACTIVETASKSNONINLINED_OFFSET UNITYSDK_OFFSET(0x141C2240)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_REMOVEFROMACTIVETASKS_OFFSET UNITYSDK_OFFSET(0x141C21C0)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACEOPERATIONCOMPLETION_OFFSET UNITYSDK_OFFSET(0x141C21A0)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACEOPERATIONCREATION_OFFSET UNITYSDK_OFFSET(0x141C26F0)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACEOPERATIONRELATION_OFFSET UNITYSDK_OFFSET(0x141C2190)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACESYNCHRONOUSWORKCOMPLETION_OFFSET UNITYSDK_OFFSET(0x141C2700)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACESYNCHRONOUSWORKSTART_OFFSET UNITYSDK_OFFSET(0x141C2580)
#define SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT__CCTOR_OFFSET UNITYSDK_OFFSET(0x141C2590)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int DebuggerSupport_TypeDefinitionIndex = 42041;

	class DebuggerSupport : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_s_activeTasksLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DebuggerSupport_TypeDefinitionIndex)->GetStaticField(0x2C560, 2);
		}
		static ::System::Collections::Generic::LowLevelDictionary_2<::System::Int32, ::System::Threading::Tasks::Task*>** StaticGet_s_activeTasks()
		{
			return (::System::Collections::Generic::LowLevelDictionary_2<::System::Int32, ::System::Threading::Tasks::Task*>**)Il2CppClass::FromTypeDefinitionIndex(DebuggerSupport_TypeDefinitionIndex)->GetStaticField(0x2C568, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT__CCTOR_OFFSET))();
		}

		static ::System::Void TraceOperationRelation(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Threading::Tasks::Task* E97321418604C9E7, ::System::Threading::Tasks::CausalityRelation E57AA2104BB0B90F)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::CausalityRelation))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACEOPERATIONRELATION_OFFSET))(AC2AC8FCB38C3AB0, E97321418604C9E7, E57AA2104BB0B90F);
		}

		static ::System::Void TraceOperationCompletion(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Threading::Tasks::Task* E97321418604C9E7, ::Internal::Runtime::Augments::AsyncStatus B2712A33F3B58580)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::Task*, ::Internal::Runtime::Augments::AsyncStatus))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACEOPERATIONCOMPLETION_OFFSET))(AC2AC8FCB38C3AB0, E97321418604C9E7, B2712A33F3B58580);
		}

		static ::System::Boolean get_LoggingOn()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_GET_LOGGINGON_OFFSET))();
		}

		static ::System::Void RemoveFromActiveTasks(::System::Threading::Tasks::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_REMOVEFROMACTIVETASKS_OFFSET))(E97321418604C9E7);
		}

		static ::System::Void AddToActiveTasksNonInlined(::System::Threading::Tasks::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_ADDTOACTIVETASKSNONINLINED_OFFSET))(E97321418604C9E7);
		}

		static ::System::Void TraceSynchronousWorkStart(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Threading::Tasks::Task* E97321418604C9E7, ::System::Threading::Tasks::CausalitySynchronousWork E6B8A66898D62B3D)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::CausalitySynchronousWork))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACESYNCHRONOUSWORKSTART_OFFSET))(AC2AC8FCB38C3AB0, E97321418604C9E7, E6B8A66898D62B3D);
		}

		static ::System::Void RemoveFromActiveTasksNonInlined(::System::Threading::Tasks::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_REMOVEFROMACTIVETASKSNONINLINED_OFFSET))(E97321418604C9E7);
		}

		static ::System::Void AddToActiveTasks(::System::Threading::Tasks::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_ADDTOACTIVETASKS_OFFSET))(E97321418604C9E7);
		}

		static ::System::Void TraceOperationCreation(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Threading::Tasks::Task* E97321418604C9E7, ::System::String* B5A463C0D7486420, ::System::UInt64 B74CBFA479E91F88)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::Task*, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACEOPERATIONCREATION_OFFSET))(AC2AC8FCB38C3AB0, E97321418604C9E7, B5A463C0D7486420, B74CBFA479E91F88);
		}

		static ::System::Void TraceSynchronousWorkCompletion(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Threading::Tasks::CausalitySynchronousWork E6B8A66898D62B3D)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::CausalitySynchronousWork))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_DEBUGGERSUPPORT_TRACESYNCHRONOUSWORKCOMPLETION_OFFSET))(AC2AC8FCB38C3AB0, E6B8A66898D62B3D);
		}
	};
}
