#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_PUTDOWNBUILDING__CTOR_OFFSET UNITYSDK_OFFSET(0xA565770)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_PutDownBuilding_TypeDefinitionIndex = 25293;

	class Effect_PutDownBuilding : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_PUTDOWNBUILDING__CTOR_OFFSET))(this);
		}
	};
}
