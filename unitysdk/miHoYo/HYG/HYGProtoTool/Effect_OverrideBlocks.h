#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_OVERRIDEBLOCKS__CTOR_OFFSET UNITYSDK_OFFSET(0x8597530)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_OverrideBlocks_TypeDefinitionIndex = 58;

	class Effect_OverrideBlocks : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_OVERRIDEBLOCKS__CTOR_OFFSET))(this);
		}
	};
}
