#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONGOODSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB397750)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonGoodsCfgNode_TypeDefinitionIndex = 7318;

	class GetBThemeSeasonGoodsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONGOODSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
