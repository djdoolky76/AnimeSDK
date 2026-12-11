#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATECINEMATICSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xC681160)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_CreateCinematicScene_TypeDefinitionIndex = 13712;

	class Effect_CreateCinematicScene : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATECINEMATICSCENE__CTOR_OFFSET))(this);
		}
	};
}
