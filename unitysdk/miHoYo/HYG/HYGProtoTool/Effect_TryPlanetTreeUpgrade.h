#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/SceneEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_TRYPLANETTREEUPGRADE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E27C50)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_TryPlanetTreeUpgrade_TypeDefinitionIndex = 21459;

	class Effect_TryPlanetTreeUpgrade : public ::miHoYo::HYG::HYGProtoTool::SceneEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_TRYPLANETTREEUPGRADE__CTOR_OFFSET))(this);
		}
	};
}
