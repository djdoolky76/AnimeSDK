#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"
#include "unitysdk/miHoYo/HYG/Tile/TileNavMeshSourceMask.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TileTerrainColliderSourceMask.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

class B5A4B9AC6D02D913;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class TileContents; }

#define MIHOYO_HYG_TILE_TILECONFIGDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xAFF00E0)
#define MIHOYO_HYG_TILE_TILECONFIGDATA_GETTILECONTENTS_OFFSET UNITYSDK_OFFSET(0xAFF0330)
#define MIHOYO_HYG_TILE_TILECONFIGDATA_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xAFEF990)
#define MIHOYO_HYG_TILE_TILECONFIGDATA_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET UNITYSDK_OFFSET(0xAFEFEF0)
#define MIHOYO_HYG_TILE_TILECONFIGDATA_TRYREPLACERUNTIMEMATERIAL_1_OFFSET UNITYSDK_OFFSET(0xAFF0020)
#define MIHOYO_HYG_TILE_TILECONFIGDATA_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xAFEFDA0)
#define MIHOYO_HYG_TILE_TILECONFIGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAFEF980)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileConfigData_TypeDefinitionIndex = 5820;

	class TileConfigData : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapCellType mapCellType; // 0x10
		::miHoYo::HYG::Tile::TileFeature tileFeature; // 0x14
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileContents*>* variations; // 0x20
		::miHoYo::HYG::Tile::TileNavMeshSourceMask fallbackNavMeshSources; // 0x28
		::miHoYo::HYG::Tile::TileTerrainColliderSourceMask fallbackTerrainColliderSources; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONFIGDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileConfigData* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileConfigData*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONFIGDATA_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769, ::B5A4B9AC6D02D913* AA10BF718E583249)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*, ::B5A4B9AC6D02D913*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONFIGDATA_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, AA10BF718E583249);
		}

		::System::Void TryConvertTilePrefabToTileBatchRendererGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONFIGDATA_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET))(this);
		}

		::System::Void TryReplaceRuntimeMaterial_1(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONFIGDATA_TRYREPLACERUNTIMEMATERIAL_1_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONFIGDATA_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileContents* GetTileContents(::System::Int32 F27BF6AC18F5833B)
		{
			return ((::miHoYo::HYG::Tile::TileContents*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONFIGDATA_GETTILECONTENTS_OFFSET))(this, F27BF6AC18F5833B);
		}
	};
}
