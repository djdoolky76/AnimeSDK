#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class TilePrefab; }

#define MIHOYO_HYG_TILE_STRUCTURECONTENTS_CLEAR_OFFSET UNITYSDK_OFFSET(0xB0AD130)
#define MIHOYO_HYG_TILE_STRUCTURECONTENTS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xB0ACB10)
#define MIHOYO_HYG_TILE_STRUCTURECONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xB0ACEF0)
#define MIHOYO_HYG_TILE_STRUCTURECONTENTS__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AD0A0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureContents_TypeDefinitionIndex = 6158;

	class StructureContents : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TilePrefab*>* prefabs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONTENTS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::StructureContents* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::StructureContents*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONTENTS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONTENTS_CLEAR_OFFSET))(this);
		}
	};
}
