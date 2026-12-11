#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCALESTARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E07F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBScaleStarCfgNode_TypeDefinitionIndex = 25122;

	class GetBScaleStarCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCALESTARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
