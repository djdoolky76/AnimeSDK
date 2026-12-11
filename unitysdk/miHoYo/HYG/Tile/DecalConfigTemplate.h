#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG::Tile { class DecalConfig; }

#define MIHOYO_HYG_TILE_DECALCONFIGTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC77F460)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int DecalConfigTemplate_TypeDefinitionIndex = 14143;

	class DecalConfigTemplate : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::Tile::DecalConfig* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONFIGTEMPLATE__CTOR_OFFSET))(this);
		}
	};
}
