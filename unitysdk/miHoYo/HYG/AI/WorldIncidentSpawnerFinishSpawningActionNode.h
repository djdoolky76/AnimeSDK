#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"

#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERFINISHSPAWNINGACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB514620)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERFINISHSPAWNINGACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xB514720)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERFINISHSPAWNINGACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB514610)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentSpawnerFinishSpawningActionNode_TypeDefinitionIndex = 7758;

	class WorldIncidentSpawnerFinishSpawningActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERFINISHSPAWNINGACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERFINISHSPAWNINGACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERFINISHSPAWNINGACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}
	};
}
