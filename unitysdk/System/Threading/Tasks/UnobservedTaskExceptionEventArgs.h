#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class AggregateException; }

#define SYSTEM_THREADING_TASKS_UNOBSERVEDTASKEXCEPTIONEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1414A140)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int UnobservedTaskExceptionEventArgs_TypeDefinitionIndex = 41715;

	class UnobservedTaskExceptionEventArgs : public ::System::EventArgs
	{
	public:
		::System::AggregateException* m_exception; // 0x10
		::System::Boolean m_observed; // 0x18

		::System::Void _ctor(::System::AggregateException* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::System::AggregateException*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_UNOBSERVEDTASKEXCEPTIONEVENTARGS__CTOR_OFFSET))(this, E0E1EC7099D70548);
		}
	};
}
