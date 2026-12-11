#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVEGOALTYPEINDEXCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA5A90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotiveGoalTypeIndexCfgNode_TypeDefinitionIndex = 5564;

	class GetBMotiveGoalTypeIndexCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVEGOALTYPEINDEXCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
