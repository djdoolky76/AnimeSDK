#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CUSTOMTERRAINSHADOW_APPLY_OFFSET UNITYSDK_OFFSET(0xD519520)
#define MIHOYO_HYG_CUSTOMTERRAINSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0xD519510)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CustomTerrainShadow_TypeDefinitionIndex = 18978;

	class CustomTerrainShadow : public ::System::Object
	{
	public:
		::System::Boolean terrainCastShadows; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMTERRAINSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMTERRAINSHADOW_APPLY_OFFSET))(this);
		}
	};
}
