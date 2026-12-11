#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/Node.h"

namespace System { class Action; }

#define MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE_GET_OUTDATAPORTEVALUATOR_OFFSET UNITYSDK_OFFSET(0x8B6C660)
#define MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8B6C220)
#define MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE_REGISTEROUTDATAPORTSEVALUATOR_OFFSET UNITYSDK_OFFSET(0x8B6C2C0)
#define MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8AEB910)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int PureFunctionNode_TypeDefinitionIndex = 20593;

	class PureFunctionNode : public ::miHoYo::HYG::Scripting::Node
	{
	public:
		::System::Action* _outDataPortEvaluator; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void RegisterOutDataPortsEvaluator()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE_REGISTEROUTDATAPORTSEVALUATOR_OFFSET))(this);
		}

		::System::Action* get_OutDataPortEvaluator()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PUREFUNCTIONNODE_GET_OUTDATAPORTEVALUATOR_OFFSET))(this);
		}
	};
}
