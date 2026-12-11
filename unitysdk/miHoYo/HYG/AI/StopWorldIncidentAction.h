#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"

#define MIHOYO_HYG_AI_STOPWORLDINCIDENTACTION_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAC61460)
#define MIHOYO_HYG_AI_STOPWORLDINCIDENTACTION_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xAC613C0)
#define MIHOYO_HYG_AI_STOPWORLDINCIDENTACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xAC613B0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int StopWorldIncidentAction_TypeDefinitionIndex = 4686;

	class StopWorldIncidentAction : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_STOPWORLDINCIDENTACTION__CTOR_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_STOPWORLDINCIDENTACTION_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_STOPWORLDINCIDENTACTION_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
