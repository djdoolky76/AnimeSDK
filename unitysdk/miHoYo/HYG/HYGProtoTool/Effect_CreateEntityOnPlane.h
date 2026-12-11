#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEENTITYONPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0x8945620)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_CreateEntityOnPlane_TypeDefinitionIndex = 19819;

	class Effect_CreateEntityOnPlane : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEENTITYONPLANE__CTOR_OFFSET))(this);
		}
	};
}
