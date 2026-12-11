#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG::Tile { class CeilingConfig; }

#define MIHOYO_HYG_TILE_CEILINGCONFIGTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8628960)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CeilingConfigTemplate_TypeDefinitionIndex = 213;

	class CeilingConfigTemplate : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::Tile::CeilingConfig* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONFIGTEMPLATE__CTOR_OFFSET))(this);
		}
	};
}
