#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_OPENSOCIALTUTORIALRECOMMED__CTOR_OFFSET UNITYSDK_OFFSET(0xB4F9980)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_OpenSocialTutorialRecommed_TypeDefinitionIndex = 7694;

	class Effect_OpenSocialTutorialRecommed : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_OPENSOCIALTUTORIALRECOMMED__CTOR_OFFSET))(this);
		}
	};
}
