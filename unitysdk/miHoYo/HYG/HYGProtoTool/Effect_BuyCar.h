#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_BUYCAR__CTOR_OFFSET UNITYSDK_OFFSET(0xA897F10)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_BuyCar_TypeDefinitionIndex = 3398;

	class Effect_BuyCar : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_BUYCAR__CTOR_OFFSET))(this);
		}
	};
}
