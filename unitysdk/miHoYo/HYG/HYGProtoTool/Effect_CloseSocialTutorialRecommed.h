#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CLOSESOCIALTUTORIALRECOMMED__CTOR_OFFSET UNITYSDK_OFFSET(0xC004620)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_CloseSocialTutorialRecommed_TypeDefinitionIndex = 1323;

	class Effect_CloseSocialTutorialRecommed : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CLOSESOCIALTUTORIALRECOMMED__CTOR_OFFSET))(this);
		}
	};
}
