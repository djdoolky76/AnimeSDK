#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXSEASONSIGNCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2D6250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexSeasonSignCfgNode_TypeDefinitionIndex = 6991;

	class GetBCodexSeasonSignCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXSEASONSIGNCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
