#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFERTILIZERNUMSCOREMAPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x983EB10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFertilizerNumScoreMapCfgNode_TypeDefinitionIndex = 21788;

	class GetBFertilizerNumScoreMapCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFERTILIZERNUMSCOREMAPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
