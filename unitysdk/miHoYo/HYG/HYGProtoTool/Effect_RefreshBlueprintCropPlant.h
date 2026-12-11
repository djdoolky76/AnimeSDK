#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REFRESHBLUEPRINTCROPPLANT__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA02A0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_RefreshBlueprintCropPlant_TypeDefinitionIndex = 15509;

	class Effect_RefreshBlueprintCropPlant : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_REFRESHBLUEPRINTCROPPLANT__CTOR_OFFSET))(this);
		}
	};
}
