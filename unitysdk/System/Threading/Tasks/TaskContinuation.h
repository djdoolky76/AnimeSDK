#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_TASKCONTINUATION_INLINEIFPOSSIBLEORELSEQUEUE_OFFSET UNITYSDK_OFFSET(0x141CFF70)
#define SYSTEM_THREADING_TASKS_TASKCONTINUATION__CTOR_OFFSET UNITYSDK_OFFSET(0x141CFF60)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int TaskContinuation_TypeDefinitionIndex = 42066;

	class TaskContinuation : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKCONTINUATION__CTOR_OFFSET))(this);
		}

		static ::System::Void InlineIfPossibleOrElseQueue(::System::Threading::Tasks::Task* E97321418604C9E7, ::System::Boolean E685086F0A3499C7)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::Task*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKCONTINUATION_INLINEIFPOSSIBLEORELSEQUEUE_OFFSET))(E97321418604C9E7, E685086F0A3499C7);
		}
	};
}
