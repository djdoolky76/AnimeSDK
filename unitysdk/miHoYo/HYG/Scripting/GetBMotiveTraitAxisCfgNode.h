#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVETRAITAXISCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6529A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotiveTraitAxisCfgNode_TypeDefinitionIndex = 13617;

	class GetBMotiveTraitAxisCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVETRAITAXISCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
