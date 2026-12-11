#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKROBOTSELLER__CTOR_OFFSET UNITYSDK_OFFSET(0xB2D0B70)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_UnlockRobotSeller_TypeDefinitionIndex = 6984;

	class Effect_UnlockRobotSeller : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKROBOTSELLER__CTOR_OFFSET))(this);
		}
	};
}
