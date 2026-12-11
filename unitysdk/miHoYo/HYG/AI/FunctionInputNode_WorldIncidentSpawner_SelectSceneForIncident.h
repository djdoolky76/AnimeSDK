#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/FunctionInputNode.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

class BEBE12BEEBE24C07;
namespace miHoYo::HYG::Scripting { class FunctionOutput; }

#define MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_GET_FUNCTIONCALLTOUSE_OFFSET UNITYSDK_OFFSET(0xC758210)
#define MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_IMPL_OFFSET UNITYSDK_OFFSET(0xC758220)
#define MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC758320)
#define MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC758450)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int FunctionInputNode_WorldIncidentSpawner_SelectSceneForIncident_TypeDefinitionIndex = 14065;

	class FunctionInputNode_WorldIncidentSpawner_SelectSceneForIncident : public ::miHoYo::HYG::Scripting::FunctionInputNode
	{
	public:
		::BEBE12BEEBE24C07* _functionOutput; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::FunctionOutput* get_FunctionCallToUse()
		{
			return ((::miHoYo::HYG::Scripting::FunctionOutput*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_GET_FUNCTIONCALLTOUSE_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneIndex Impl()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_IMPL_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_FUNCTIONINPUTNODE_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_INITIALIZE_OFFSET))(this);
		}
	};
}
