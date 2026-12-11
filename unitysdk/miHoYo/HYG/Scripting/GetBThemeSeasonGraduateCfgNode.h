#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONGRADUATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F0EF90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonGraduateCfgNode_TypeDefinitionIndex = 23377;

	class GetBThemeSeasonGraduateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONGRADUATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
