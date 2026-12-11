#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/ConstrainedExecution/CriticalFinalizerObject.h"
#include "unitysdk/System/Threading/ThreadState.h"

namespace System { class Object; }

#define SYSTEM_THREADING_INTERNALTHREAD_FINALIZE_OFFSET UNITYSDK_OFFSET(0x143C43C0)
#define SYSTEM_THREADING_INTERNALTHREAD_THREAD_FREE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x143C43B0)
#define SYSTEM_THREADING_INTERNALTHREAD__CTOR_OFFSET UNITYSDK_OFFSET(0x143C43A0)

namespace System::Threading
{
	inline static constexpr unsigned int InternalThread_TypeDefinitionIndex = 43408;

	class InternalThread : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject
	{
	public:
		::System::Int32 lock_thread_id; // 0x10
		::System::Byte _padding0[0x4];
		::System::IntPtr handle; // 0x18
		::System::IntPtr native_handle; // 0x20
		::System::IntPtr name_chars; // 0x28
		::System::Int32 name_free; // 0x30
		::System::Int32 name_length; // 0x34
		::System::Threading::ThreadState state; // 0x38
		::System::Byte _padding1[0x4];
		::System::Object* abort_exc; // 0x40
		::System::Int32 abort_state_handle; // 0x48
		::System::Byte _padding2[0x4];
		::System::Int64 thread_id; // 0x50
		::System::IntPtr debugger_thread; // 0x58
		::System::UIntPtr static_data; // 0x60
		::System::IntPtr runtime_thread_info; // 0x68
		::System::Object* current_appcontext; // 0x70
		::System::Object* root_domain_thread; // 0x78
		::Il2CppArray<::System::Byte>* _serialized_principal; // 0x80
		::System::Int32 _serialized_principal_version; // 0x88
		::System::Byte _padding3[0x4];
		::System::IntPtr appdomain_refs; // 0x90
		::System::Int32 interruption_requested; // 0x98
		::System::Byte _padding4[0x4];
		::System::IntPtr longlived; // 0xA0
		::System::Boolean threadpool_thread; // 0xA8
		::System::Boolean thread_interrupt_requested; // 0xA9
		::System::Byte _padding5[0x2];
		::System::Int32 stack_size; // 0xAC
		::System::Byte apartment_state; // 0xB0
		::System::Byte _padding6[0x3];
		::System::Int32 critical_region_level; // 0xB4
		::System::Int32 managed_id; // 0xB8
		::System::Int32 small_id; // 0xBC
		::System::IntPtr manage_callback; // 0xC0
		::System::IntPtr flags; // 0xC8
		::System::IntPtr thread_pinning_ref; // 0xD0
		::System::IntPtr abort_protected_block_count; // 0xD8
		::System::Int32 priority; // 0xE0
		::System::Byte _padding7[0x4];
		::System::IntPtr owned_mutex; // 0xE8
		::System::IntPtr suspended_event; // 0xF0
		::System::Int32 self_suspended; // 0xF8
		::System::Byte _padding8[0x4];
		::System::IntPtr thread_state; // 0x100
		::System::IntPtr netcore0; // 0x108
		::System::IntPtr netcore1; // 0x110
		::System::IntPtr netcore2; // 0x118
		::System::IntPtr last; // 0x120

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_INTERNALTHREAD__CTOR_OFFSET))(this);
		}

		::System::Void Thread_free_internal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_INTERNALTHREAD_THREAD_FREE_INTERNAL_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_INTERNALTHREAD_FINALIZE_OFFSET))(this);
		}
	};
}
