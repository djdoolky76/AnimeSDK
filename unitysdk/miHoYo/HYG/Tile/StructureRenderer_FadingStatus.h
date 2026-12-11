#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TILE_STRUCTURERENDERER_FADINGSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xA52A930)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureRenderer_FadingStatus_TypeDefinitionIndex = 25208;

	class StructureRenderer_FadingStatus : public ::System::Object
	{
	public:
		::System::Single targetDitherValue; // 0x10
		::System::Single curDitherValue; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURERENDERER_FADINGSTATUS__CTOR_OFFSET))(this);
		}
	};
}
