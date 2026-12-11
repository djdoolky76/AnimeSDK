#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGRADIENTCONTROLSEASONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6CB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGradientControlSeasonCfgNode_TypeDefinitionIndex = 13851;

	class GetBGradientControlSeasonCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGRADIENTCONTROLSEASONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
