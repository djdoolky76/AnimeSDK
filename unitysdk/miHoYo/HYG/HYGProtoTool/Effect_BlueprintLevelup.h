#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_BLUEPRINTLEVELUP__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3D8C0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_BlueprintLevelup_TypeDefinitionIndex = 5409;

	class Effect_BlueprintLevelup : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_BLUEPRINTLEVELUP__CTOR_OFFSET))(this);
		}
	};
}
