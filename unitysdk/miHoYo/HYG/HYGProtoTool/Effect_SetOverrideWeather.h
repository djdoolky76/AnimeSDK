#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SETOVERRIDEWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0xD22B790)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_SetOverrideWeather_TypeDefinitionIndex = 17701;

	class Effect_SetOverrideWeather : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SETOVERRIDEWEATHER__CTOR_OFFSET))(this);
		}
	};
}
