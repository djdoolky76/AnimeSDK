#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SETNPCBIRTHDAYATTENDED__CTOR_OFFSET UNITYSDK_OFFSET(0xAA47550)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_SetNpcBirthdayAttended_TypeDefinitionIndex = 3840;

	class Effect_SetNpcBirthdayAttended : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SETNPCBIRTHDAYATTENDED__CTOR_OFFSET))(this);
		}
	};
}
