#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFERTILIZERNPKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5427B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFertilizerNPKCfgNode_TypeDefinitionIndex = 7846;

	class GetBFertilizerNPKCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFERTILIZERNPKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
