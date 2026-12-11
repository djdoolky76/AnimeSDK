#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLIMITTIMEMISSIONGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC629F90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLimitTimeMissionGroupCfgNode_TypeDefinitionIndex = 13539;

	class GetBLimitTimeMissionGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLIMITTIMEMISSIONGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
