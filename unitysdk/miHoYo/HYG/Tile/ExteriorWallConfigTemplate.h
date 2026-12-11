#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace miHoYo::HYG::Tile { class ExteriorWallConfig; }

#define MIHOYO_HYG_TILE_EXTERIORWALLCONFIGTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE6490)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallConfigTemplate_TypeDefinitionIndex = 16024;

	class ExteriorWallConfigTemplate : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::miHoYo::HYG::Tile::ExteriorWallConfig* exteriorWallTemplate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONFIGTEMPLATE__CTOR_OFFSET))(this);
		}
	};
}
