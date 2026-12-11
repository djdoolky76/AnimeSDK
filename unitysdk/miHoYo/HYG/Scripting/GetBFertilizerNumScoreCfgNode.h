#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFERTILIZERNUMSCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA19FA50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFertilizerNumScoreCfgNode_TypeDefinitionIndex = 24048;

	class GetBFertilizerNumScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFERTILIZERNUMSCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
