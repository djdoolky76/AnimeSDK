#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"

#define MIHOYO_HYG_SCRIPTING_CUSTOMOUTPUTNODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD1D4ED0)
#define MIHOYO_HYG_SCRIPTING_CUSTOMOUTPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1D50D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CustomOutputNode_TypeDefinitionIndex = 17570;

	class CustomOutputNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMOUTPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMOUTPUTNODE_EXECUTE_OFFSET))(this);
		}
	};
}
