#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATEDYNAMICFORBIDDENZONE__CTOR_OFFSET UNITYSDK_OFFSET(0x8929FF0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_UpdateDynamicForbiddenZone_TypeDefinitionIndex = 19763;

	class Effect_UpdateDynamicForbiddenZone : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UPDATEDYNAMICFORBIDDENZONE__CTOR_OFFSET))(this);
		}
	};
}
