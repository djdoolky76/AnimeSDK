#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_DYNAMICCREATENONGRIDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC738C60)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_DynamicCreateNonGridEntity_TypeDefinitionIndex = 13999;

	class Effect_DynamicCreateNonGridEntity : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_DYNAMICCREATENONGRIDENTITY__CTOR_OFFSET))(this);
		}
	};
}
