#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/AsyncCausalityStatus.h"
#include "unitysdk/System/Threading/Tasks/CausalitySynchronousWork.h"
#include "unitysdk/System/Threading/Tasks/CausalityTraceLevel.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_GET_LOGGINGON_OFFSET UNITYSDK_OFFSET(0x1429D070)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1429D040)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCREATION_OFFSET UNITYSDK_OFFSET(0x1429D050)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1429D080)
#define SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKSTART_OFFSET UNITYSDK_OFFSET(0x1429D060)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int AsyncCausalityTracer_TypeDefinitionIndex = 42639;

	class AsyncCausalityTracer : public ::System::Object
	{
	public:
		static ::System::Void TraceOperationCompletion(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Int32 E4E28AFF57F21B8A, ::System::Threading::Tasks::AsyncCausalityStatus B2712A33F3B58580)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::AsyncCausalityStatus))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCOMPLETION_OFFSET))(AC2AC8FCB38C3AB0, E4E28AFF57F21B8A, B2712A33F3B58580);
		}

		static ::System::Void TraceOperationCreation(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Int32 E4E28AFF57F21B8A, ::System::String* B5A463C0D7486420, ::System::UInt64 B74CBFA479E91F88)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACEOPERATIONCREATION_OFFSET))(AC2AC8FCB38C3AB0, E4E28AFF57F21B8A, B5A463C0D7486420, B74CBFA479E91F88);
		}

		static ::System::Void TraceSynchronousWorkStart(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Int32 E4E28AFF57F21B8A, ::System::Threading::Tasks::CausalitySynchronousWork E6B8A66898D62B3D)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Int32, ::System::Threading::Tasks::CausalitySynchronousWork))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKSTART_OFFSET))(AC2AC8FCB38C3AB0, E4E28AFF57F21B8A, E6B8A66898D62B3D);
		}

		static ::System::Boolean get_LoggingOn()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_GET_LOGGINGON_OFFSET))();
		}

		static ::System::Void TraceSynchronousWorkCompletion(::System::Threading::Tasks::CausalityTraceLevel AC2AC8FCB38C3AB0, ::System::Threading::Tasks::CausalitySynchronousWork E6B8A66898D62B3D)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::CausalityTraceLevel, ::System::Threading::Tasks::CausalitySynchronousWork))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_ASYNCCAUSALITYTRACER_TRACESYNCHRONOUSWORKCOMPLETION_OFFSET))(AC2AC8FCB38C3AB0, E6B8A66898D62B3D);
		}
	};
}
