#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_TRIGGERPLAYERHOMESCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C2F300)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_TriggerPlayerHomeScore_TypeDefinitionIndex = 22502;

	class Effect_TriggerPlayerHomeScore : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_TRIGGERPLAYERHOMESCORE__CTOR_OFFSET))(this);
		}
	};
}
