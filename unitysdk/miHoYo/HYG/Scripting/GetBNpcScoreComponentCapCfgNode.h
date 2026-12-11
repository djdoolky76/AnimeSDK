#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSCORECOMPONENTCAPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4F4CE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcScoreComponentCapCfgNode_TypeDefinitionIndex = 7682;

	class GetBNpcScoreComponentCapCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSCORECOMPONENTCAPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
