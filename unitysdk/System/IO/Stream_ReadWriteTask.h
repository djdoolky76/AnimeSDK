#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class AsyncCallback; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::IO { class Stream; }
namespace System::Threading { class ContextCallback; }
namespace System::Threading { class ExecutionContext; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_IO_STREAM_READWRITETASK_CLEARBEGINSTATE_OFFSET UNITYSDK_OFFSET(0x142A0810)
#define SYSTEM_IO_STREAM_READWRITETASK_INVOKEASYNCCALLBACK_OFFSET UNITYSDK_OFFSET(0x142A0820)
#define SYSTEM_IO_STREAM_READWRITETASK_SYSTEM_THREADING_TASKS_ITASKCOMPLETIONACTION_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET UNITYSDK_OFFSET(0x142A09A0)
#define SYSTEM_IO_STREAM_READWRITETASK_SYSTEM_THREADING_TASKS_ITASKCOMPLETIONACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x142A0890)
#define SYSTEM_IO_STREAM_READWRITETASK__CTOR_OFFSET UNITYSDK_OFFSET(0x1429EAE0)

namespace System::IO
{
	inline static constexpr unsigned int Stream_ReadWriteTask_TypeDefinitionIndex = 42646;

	class Stream_ReadWriteTask
	{
	public:
		static ::System::Threading::ContextCallback** StaticGet_s_invokeAsyncCallback()
		{
			return (::System::Threading::ContextCallback**)Il2CppClass::FromTypeDefinitionIndex(Stream_ReadWriteTask_TypeDefinitionIndex)->GetStaticField(0x2C920, 2);
		}
		::System::Threading::ExecutionContext* _context; // 0x50
		::System::IO::Stream* _stream; // 0x58
		::System::AsyncCallback* _callback; // 0x60
		::Il2CppArray<::System::Byte>* _buffer; // 0x68
		::System::Boolean _apm; // 0x70
		::System::Boolean _isRead; // 0x71
		::System::Byte _padding0[0x2];
		::System::Int32 _count; // 0x74
		::System::Int32 _offset; // 0x78

		::System::Void _ctor(::System::Boolean B9E927BD992DAF28, ::System::Boolean A47DAD0076F79DA4, ::System::Func_2<::System::Object*, ::System::Int32>* A88DC91F8D63D860, ::System::Object* E4A1E691C4AF0F81, ::System::IO::Stream* EB30153A0677D6FC, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Func_2<::System::Object*, ::System::Int32>*, ::System::Object*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READWRITETASK__CTOR_OFFSET))(this, B9E927BD992DAF28, A47DAD0076F79DA4, A88DC91F8D63D860, E4A1E691C4AF0F81, EB30153A0677D6FC, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB);
		}

		::System::Void ClearBeginState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READWRITETASK_CLEARBEGINSTATE_OFFSET))(this);
		}

		static ::System::Void InvokeAsyncCallback(::System::Object* ACDE9FF421651F00)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READWRITETASK_INVOKEASYNCCALLBACK_OFFSET))(ACDE9FF421651F00);
		}

		::System::Void System_Threading_Tasks_ITaskCompletionAction_Invoke(::System::Threading::Tasks::Task* B4EF26E6CEF359CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READWRITETASK_SYSTEM_THREADING_TASKS_ITASKCOMPLETIONACTION_INVOKE_OFFSET))(this, B4EF26E6CEF359CC);
		}

		::System::Boolean System_Threading_Tasks_ITaskCompletionAction_get_InvokeMayRunArbitraryCode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READWRITETASK_SYSTEM_THREADING_TASKS_ITASKCOMPLETIONACTION_GET_INVOKEMAYRUNARBITRARYCODE_OFFSET))(this);
		}
	};
}
