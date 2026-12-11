#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFERTILIZERTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA803EE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFertilizerTypeCfgNode_TypeDefinitionIndex = 3055;

	class GetBFertilizerTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFERTILIZERTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
