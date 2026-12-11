#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDYEABLEFURNCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB863F00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDyeableFurnCfgNode_TypeDefinitionIndex = 9131;

	class GetBDyeableFurnCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDYEABLEFURNCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
