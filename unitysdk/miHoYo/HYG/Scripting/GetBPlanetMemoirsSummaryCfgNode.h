#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANETMEMOIRSSUMMARYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B0880)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlanetMemoirsSummaryCfgNode_TypeDefinitionIndex = 6178;

	class GetBPlanetMemoirsSummaryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANETMEMOIRSSUMMARYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
