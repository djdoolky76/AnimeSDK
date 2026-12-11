#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SETSCENEOVERRIDEWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0xC14E910)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_SetSceneOverrideWeather_TypeDefinitionIndex = 11738;

	class Effect_SetSceneOverrideWeather : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SETSCENEOVERRIDEWEATHER__CTOR_OFFSET))(this);
		}
	};
}
