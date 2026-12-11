#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONNPCGOODSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF34E20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonNpcGoodsCfgNode_TypeDefinitionIndex = 16856;

	class GetBThemeSeasonNpcGoodsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONNPCGOODSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
