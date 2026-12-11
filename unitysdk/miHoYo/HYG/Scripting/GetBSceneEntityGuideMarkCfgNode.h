#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCENEENTITYGUIDEMARKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC49AE10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSceneEntityGuideMarkCfgNode_TypeDefinitionIndex = 13043;

	class GetBSceneEntityGuideMarkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCENEENTITYGUIDEMARKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
