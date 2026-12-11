#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SENDLETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8AB30)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_SendLetter_TypeDefinitionIndex = 10121;

	class Effect_SendLetter : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SENDLETTER__CTOR_OFFSET))(this);
		}
	};
}
