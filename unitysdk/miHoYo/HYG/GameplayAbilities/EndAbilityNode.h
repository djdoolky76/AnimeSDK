#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"

#define MIHOYO_HYG_GAMEPLAYABILITIES_ENDABILITYNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xCA7A390)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ENDABILITYNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xCA7A470)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ENDABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA7A460)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int EndAbilityNode_TypeDefinitionIndex = 1543;

	class EndAbilityNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ENDABILITYNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ENDABILITYNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ENDABILITYNODE_SETOUTPUTS_OFFSET))(this);
		}
	};
}
