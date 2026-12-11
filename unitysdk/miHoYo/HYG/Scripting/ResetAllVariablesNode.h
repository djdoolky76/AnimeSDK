#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"

#define MIHOYO_HYG_SCRIPTING_RESETALLVARIABLESNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA0A6550)
#define MIHOYO_HYG_SCRIPTING_RESETALLVARIABLESNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xA0A6680)
#define MIHOYO_HYG_SCRIPTING_RESETALLVARIABLESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A6540)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ResetAllVariablesNode_TypeDefinitionIndex = 2595;

	class ResetAllVariablesNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RESETALLVARIABLESNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RESETALLVARIABLESNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RESETALLVARIABLESNODE_SETOUTPUTS_OFFSET))(this);
		}
	};
}
