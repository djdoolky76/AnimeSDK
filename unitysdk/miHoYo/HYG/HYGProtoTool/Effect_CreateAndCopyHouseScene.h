#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEANDCOPYHOUSESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6EC50)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_CreateAndCopyHouseScene_TypeDefinitionIndex = 21581;

	class Effect_CreateAndCopyHouseScene : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEANDCOPYHOUSESCENE__CTOR_OFFSET))(this);
		}
	};
}
