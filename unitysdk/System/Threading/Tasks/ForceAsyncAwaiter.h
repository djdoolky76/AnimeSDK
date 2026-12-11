#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x14197E20)
#define SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x14197D90)
#define SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14197DD0)
#define SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14197DE0)
#define SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER__CTOR_OFFSET UNITYSDK_OFFSET(0x14197E10)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int ForceAsyncAwaiter_TypeDefinitionIndex = 41971;

	struct alignas(8) ForceAsyncAwaiter
	{
		::System::Threading::Tasks::Task* _task; // 0x10

		::System::Void _ctor(::System::Threading::Tasks::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER__CTOR_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void GetResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_GETRESULT_OFFSET))(this);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Void UnsafeOnCompleted(::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_UNSAFEONCOMPLETED_OFFSET))(this, B68FE63E3C4511BA);
		}

		/*
		::System::Threading::Tasks::ForceAsyncAwaiter GetAwaiter()
		{
			return ((::System::Threading::Tasks::ForceAsyncAwaiter(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_FORCEASYNCAWAITER_GETAWAITER_OFFSET))(this);
		}
		*/
	};
}
