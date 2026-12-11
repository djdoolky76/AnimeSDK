#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBEFFECTSEASONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7AFBD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEffectSeasonCfgNode_TypeDefinitionIndex = 14277;

	class GetBEffectSeasonCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBEFFECTSEASONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
