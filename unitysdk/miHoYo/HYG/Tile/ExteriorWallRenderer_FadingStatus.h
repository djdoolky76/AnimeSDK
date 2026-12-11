#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_FADINGSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3D2F0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallRenderer_FadingStatus_TypeDefinitionIndex = 23432;

	class ExteriorWallRenderer_FadingStatus : public ::System::Object
	{
	public:
		::System::Single curDitherValue; // 0x10
		::System::Single targetDitherValue; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLRENDERER_FADINGSTATUS__CTOR_OFFSET))(this);
		}
	};
}
