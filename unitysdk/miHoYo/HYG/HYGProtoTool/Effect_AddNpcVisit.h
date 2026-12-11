#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_ADDNPCVISIT__CTOR_OFFSET UNITYSDK_OFFSET(0x9C5EAD0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_AddNpcVisit_TypeDefinitionIndex = 22642;

	class Effect_AddNpcVisit : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_ADDNPCVISIT__CTOR_OFFSET))(this);
		}
	};
}
