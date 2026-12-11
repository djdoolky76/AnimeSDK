#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class BakedStructureConfigEntry; }

#define MIHOYO_HYG_TILE_BAKEDSTRUCTURESETASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xD539440)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedStructureSetAsset_TypeDefinitionIndex = 19008;

	class BakedStructureSetAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Byte structureId; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* desc; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedStructureConfigEntry*>* entries; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDSTRUCTURESETASSET__CTOR_OFFSET))(this);
		}
	};
}
