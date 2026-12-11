#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURNITURESTATEMACHINECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEBA170)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurnitureStateMachineCfgNode_TypeDefinitionIndex = 16638;

	class GetBFurnitureStateMachineCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURNITURESTATEMACHINECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
