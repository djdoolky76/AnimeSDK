#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_DESTROYCINEMATICSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8ED700)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_DestroyCinematicScene_TypeDefinitionIndex = 14796;

	class Effect_DestroyCinematicScene : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_DESTROYCINEMATICSCENE__CTOR_OFFSET))(this);
		}
	};
}
