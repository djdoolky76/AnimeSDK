#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeCanvas/Framework/ConditionTask.h"

#define NODECANVAS_TASKS_CONDITIONS_DEBUGCONDITION_ONCHECK_OFFSET UNITYSDK_OFFSET(0x204FDAD0)
#define NODECANVAS_TASKS_CONDITIONS_DEBUGCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x204FDAE0)

namespace NodeCanvas::Tasks::Conditions
{
	inline static constexpr unsigned int DebugCondition_TypeDefinitionIndex = 31410;

	class DebugCondition : public ::NodeCanvas::Framework::ConditionTask
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_DEBUGCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean OnCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_DEBUGCONDITION_ONCHECK_OFFSET))(this);
		}
	};
}
