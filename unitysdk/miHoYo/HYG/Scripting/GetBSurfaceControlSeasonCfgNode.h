#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSURFACECONTROLSEASONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE2A8D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSurfaceControlSeasonCfgNode_TypeDefinitionIndex = 5365;

	class GetBSurfaceControlSeasonCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSURFACECONTROLSEASONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
