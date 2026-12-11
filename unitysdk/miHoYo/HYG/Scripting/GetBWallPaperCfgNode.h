#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWALLPAPERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0B9390)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWallPaperCfgNode_TypeDefinitionIndex = 11495;

	class GetBWallPaperCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWALLPAPERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
