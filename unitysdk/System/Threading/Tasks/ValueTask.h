#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks::Sources { class IValueTaskSource; }

#define SYSTEM_THREADING_TASKS_VALUETASK_ASTASK_OFFSET UNITYSDK_OFFSET(0x141BC730)
#define SYSTEM_THREADING_TASKS_VALUETASK_CONFIGUREAWAIT_OFFSET UNITYSDK_OFFSET(0x141BC7E0)
#define SYSTEM_THREADING_TASKS_VALUETASK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x141BC470)
#define SYSTEM_THREADING_TASKS_VALUETASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x141BC450)
#define SYSTEM_THREADING_TASKS_VALUETASK_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x141BC630)
#define SYSTEM_THREADING_TASKS_VALUETASK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x141BC5E0)
#define SYSTEM_THREADING_TASKS_VALUETASK_GETTASKFORVALUETASKSOURCE_OFFSET UNITYSDK_OFFSET(0x141BC020)
#define SYSTEM_THREADING_TASKS_VALUETASK_GET_COMPLETEDTASK_OFFSET UNITYSDK_OFFSET(0x141BC300)
#define SYSTEM_THREADING_TASKS_VALUETASK_GET_ISCOMPLETEDSUCCESSFULLY_OFFSET UNITYSDK_OFFSET(0x141BBF40)
#define SYSTEM_THREADING_TASKS_VALUETASK_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x141BC640)
#define SYSTEM_THREADING_TASKS_VALUETASK_THROWIFCOMPLETEDUNSUCCESSFULLY_OFFSET UNITYSDK_OFFSET(0x141BBE10)
#define SYSTEM_THREADING_TASKS_VALUETASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x141BC570)
#define SYSTEM_THREADING_TASKS_VALUETASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141BBF10)
#define SYSTEM_THREADING_TASKS_VALUETASK__CTOR_2_OFFSET UNITYSDK_OFFSET(0x141BC600)
#define SYSTEM_THREADING_TASKS_VALUETASK__CTOR_OFFSET UNITYSDK_OFFSET(0x141BBF00)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ValueTask_TypeDefinitionIndex = 42024;

	struct alignas(8) ValueTask
	{
		static ::System::Threading::Tasks::Task** StaticGet_s_canceledTask()
		{
			return (::System::Threading::Tasks::Task**)Il2CppClass::FromTypeDefinitionIndex(ValueTask_TypeDefinitionIndex)->GetStaticField(0x2C570, 2);
		}
		::System::Object* _obj; // 0x10
		::System::Int16 _token; // 0x18
		::System::Boolean _continueOnCapturedContext; // 0x1A

		::System::Void _ctor(::System::Object* E6305A864FEE47A4, ::System::Int16 A4C19CAA06F8B520, ::System::Boolean E3844DA99739D39F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int16, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK__CTOR_OFFSET))(this, E6305A864FEE47A4, A4C19CAA06F8B520, E3844DA99739D39F);
		}

		::System::Void _ctor_1(::System::Threading::Tasks::Sources::IValueTaskSource* FF234AD3F764F6AB, ::System::Int16 A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Sources::IValueTaskSource*, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK__CTOR_1_OFFSET))(this, FF234AD3F764F6AB, A4C19CAA06F8B520);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::Threading::Tasks::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK__CTOR_2_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void ThrowIfCompletedUnsuccessfully()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_THROWIFCOMPLETEDUNSUCCESSFULLY_OFFSET))(this);
		}

		::System::Boolean get_IsCompletedSuccessfully()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_GET_ISCOMPLETEDSUCCESSFULLY_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* GetTaskForValueTaskSource(::System::Threading::Tasks::Sources::IValueTaskSource* E3528DD04464D710)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::Tasks::Sources::IValueTaskSource*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_GETTASKFORVALUETASKSOURCE_OFFSET))(this, E3528DD04464D710);
		}

		/*
		::System::Boolean Equals(::System::Threading::Tasks::ValueTask EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::Tasks::ValueTask))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Runtime::CompilerServices::ValueTaskAwaiter GetAwaiter()
		{
			return ((::System::Runtime::CompilerServices::ValueTaskAwaiter(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_GETAWAITER_OFFSET))(this);
		}
		*/

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* AsTask()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_ASTASK_OFFSET))(this);
		}

		static ::System::Threading::Tasks::Task* get_CompletedTask()
		{
			return ((::System::Threading::Tasks::Task*(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_GET_COMPLETEDTASK_OFFSET))();
		}

		/*
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable ConfigureAwait(::System::Boolean E3844DA99739D39F)
		{
			return ((::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_VALUETASK_CONFIGUREAWAIT_OFFSET))(this, E3844DA99739D39F);
		}
		*/
	};
}
