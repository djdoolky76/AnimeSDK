#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_ADDNPCGIFTRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xAB3E5D0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_AddNpcGiftRecord_TypeDefinitionIndex = 4211;

	class Effect_AddNpcGiftRecord : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_ADDNPCGIFTRECORD__CTOR_OFFSET))(this);
		}
	};
}
