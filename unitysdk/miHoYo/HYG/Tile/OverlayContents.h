#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/MaterialAtlasEntry.h"
#include "unitysdk/miHoYo/HYG/Tile/TileNavMeshSourceMask.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TileTerrainColliderSourceMask.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Tile { class TileAtlasBatchRendererGroup; }
namespace miHoYo::HYG::Tile { class TileBatchRendererGroup; }
namespace miHoYo::HYG::Tile { class TileMeshCollider; }
namespace miHoYo::HYG::Tile { class TilePrefab; }
namespace miHoYo::HYG::Tile { class TileWaterSurfaceCollider; }

#define MIHOYO_HYG_TILE_OVERLAYCONTENTS_CALCULATEPRIORITYCOLORFROMTEXTURE_OFFSET UNITYSDK_OFFSET(0xA7B6690)
#define MIHOYO_HYG_TILE_OVERLAYCONTENTS_CALCULATEPRIORITYCOLOR_OFFSET UNITYSDK_OFFSET(0xA7B7A60)
#define MIHOYO_HYG_TILE_OVERLAYCONTENTS_CLEAR_OFFSET UNITYSDK_OFFSET(0xA7B8FE0)
#define MIHOYO_HYG_TILE_OVERLAYCONTENTS_LOOKUPATLASENTRYKEY_OFFSET UNITYSDK_OFFSET(0xA7B6440)
#define MIHOYO_HYG_TILE_OVERLAYCONTENTS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xA7B8110)
#define MIHOYO_HYG_TILE_OVERLAYCONTENTS_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET UNITYSDK_OFFSET(0xA7B6AE0)
#define MIHOYO_HYG_TILE_OVERLAYCONTENTS__CTOR_OFFSET UNITYSDK_OFFSET(0xA7B8FD0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OverlayContents_TypeDefinitionIndex = 3010;

	class OverlayContents : public ::System::Object
	{
	public:
		::System::Boolean overrideTile; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TilePrefab*>* prefabs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::MaterialAtlasEntry>* materialAtlasEntries; // 0x20
		::miHoYo::HYG::Tile::TileTerrainColliderSourceMask terrainColliderSources; // 0x28
		::miHoYo::HYG::Tile::TileNavMeshSourceMask navMeshSources; // 0x29
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Tile::TileWaterSurfaceCollider* waterSurfaceCollider; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileBatchRendererGroup*>* brgs; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileAtlasBatchRendererGroup*>* atlasBrgs; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileMeshCollider*>* meshColliders; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS__CTOR_OFFSET))(this);
		}

		::System::Int32 LookupAtlasEntryKey(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS_LOOKUPATLASENTRYKEY_OFFSET))(this, B81365029BF3C26C);
		}

		static ::UnityEngine::Color CalculatePriorityColorFromTexture(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS_CALCULATEPRIORITYCOLORFROMTEXTURE_OFFSET))(B8D498C47B287F78);
		}

		::System::Void TryConvertTilePrefabToTileBatchRendererGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET))(this);
		}

		::UnityEngine::Color CalculatePriorityColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS_CALCULATEPRIORITYCOLOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::OverlayContents* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::OverlayContents*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS_CLEAR_OFFSET))(this);
		}
	};
}
