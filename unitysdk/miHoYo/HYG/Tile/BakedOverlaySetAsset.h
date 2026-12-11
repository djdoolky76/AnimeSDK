#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class BakedOverlayConfigEntry; }

#define MIHOYO_HYG_TILE_BAKEDOVERLAYSETASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xAA17F10)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedOverlaySetAsset_TypeDefinitionIndex = 3754;

	class BakedOverlaySetAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Byte overlayId; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* desc; // 0x20
		::UnityEngine::Color priorityColor; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedOverlayConfigEntry*>* entries; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDOVERLAYSETASSET__CTOR_OFFSET))(this);
		}
	};
}
