#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONTRAILERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF89DE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonTrailerCfgNode_TypeDefinitionIndex = 17000;

	class GetBThemeSeasonTrailerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONTRAILERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
