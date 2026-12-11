#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLEMIACHIEVECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC86C560)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLeMiAchieveCfgNode_TypeDefinitionIndex = 14575;

	class GetBLeMiAchieveCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLEMIACHIEVECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
