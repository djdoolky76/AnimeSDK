#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileNavMeshSourceMask.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

class B44F528C7824899F;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TerrainData; }
namespace miHoYo::HYG { class NavmeshManager; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_BUILDTERRAINSOURCEFORRANGE_OFFSET UNITYSDK_OFFSET(0x8725690)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_CALCULATEMESHWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x87242D0)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_CALCULATENORMALIZEDCORNERHEIGHT_OFFSET UNITYSDK_OFFSET(0x8724D50)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_CALCULATETILEISHOLE_OFFSET UNITYSDK_OFFSET(0x8722DE0)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_COLLECT_OFFSET UNITYSDK_OFFSET(0x87254D0)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_EMITMESHCOLLIDERSOURCESFORRANGE_OFFSET UNITYSDK_OFFSET(0x87238A0)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_GET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0x8723350)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_ISCORNERFORBIDDEN_OFFSET UNITYSDK_OFFSET(0x8723360)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_ISTILEEXCLUDEDBYCOLLECTELEVATION_OFFSET UNITYSDK_OFFSET(0x8723130)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x87267E0)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_PICKHEIGHTMAPRESOLUTIONSLOT_OFFSET UNITYSDK_OFFSET(0x8724B80)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_RELEASEPENDINGRESOURCES_OFFSET UNITYSDK_OFFSET(0x87265F0)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_RESOLVENAVMESHSOURCES_OFFSET UNITYSDK_OFFSET(0x8722B30)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_SHOULDEMITMESHSURFACE_OFFSET UNITYSDK_OFFSET(0x8723540)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_TRYQUANTIZEBOUNDSTOTILERANGE_OFFSET UNITYSDK_OFFSET(0x8724E40)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x87234D0)
#define MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER__CTOR_OFFSET UNITYSDK_OFFSET(0x8726590)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileNavMeshSourceFeeder_TypeDefinitionIndex = 19147;

	class TileNavMeshSourceFeeder : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_TerrainHeightmapResolutionSlots()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(TileNavMeshSourceFeeder_TypeDefinitionIndex)->GetStaticField(0x65A8, 2);
		}
		// static const ::System::Single MIN_ELEVATION; // 0x0
		// static const ::System::Single MAX_ELEVATION; // 0x0
		// static const ::System::Single ELEVATION_SIZE; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::TerrainData*>* pendingTerrainDatas; // 0x10
		::miHoYo::HYG::Tile::TGridCtrl* gridCtrl; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER__CTOR_OFFSET))(this, F40299133D2841E7);
		}

		::miHoYo::HYG::Tile::TileNavMeshSourceMask ResolveNavMeshSources(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B& A04C44BEFDD7BAA2, ::miHoYo::HYG::Tile::TileFeature& A1B5E57D0813E720)
		{
			return ((::miHoYo::HYG::Tile::TileNavMeshSourceMask(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B&, ::miHoYo::HYG::Tile::TileFeature&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_RESOLVENAVMESHSOURCES_OFFSET))(this, B5F9B0D59C9B2BF4, A04C44BEFDD7BAA2, A1B5E57D0813E720);
		}

		::System::Boolean CalculateTileIsHole(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_CALCULATETILEISHOLE_OFFSET))(this, B5F9B0D59C9B2BF4);
		}

		::miHoYo::HYG::Tile::TGridCtrl* get_GridCtrl()
		{
			return ((::miHoYo::HYG::Tile::TGridCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_GET_GRIDCTRL_OFFSET))(this);
		}

		::System::Boolean IsTileExcludedByCollectElevation(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_ISTILEEXCLUDEDBYCOLLECTELEVATION_OFFSET))(this, B5F9B0D59C9B2BF4);
		}

		::System::Boolean ShouldEmitMeshSurface(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_SHOULDEMITMESHSURFACE_OFFSET))(this, B5F9B0D59C9B2BF4);
		}

		::System::Void EmitMeshColliderSourcesForRange(::miHoYo::HYG::Tile::TVector2Int B5660506EF8F290A, ::miHoYo::HYG::Tile::TVector2Int AD8B3940A8B3CDEA, ::UnityEngine::Bounds E5A455BB7B1567E0, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F846B53F2831829D, ::UnityEngine::Bounds& AF2ABEA967D1F360, ::System::Boolean& ED22A04995B8A31A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Bounds, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_EMITMESHCOLLIDERSOURCESFORRANGE_OFFSET))(this, B5660506EF8F290A, AD8B3940A8B3CDEA, E5A455BB7B1567E0, F846B53F2831829D, AF2ABEA967D1F360, ED22A04995B8A31A);
		}

		static ::System::Int32 PickHeightmapResolutionSlot(::System::Int32 F5BE83B848CAFBCF)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_PICKHEIGHTMAPRESOLUTIONSLOT_OFFSET))(F5BE83B848CAFBCF);
		}

		::System::Single CalculateNormalizedCornerHeight(::miHoYo::HYG::Tile::TVector2Int FA3936669EB352A3)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_CALCULATENORMALIZEDCORNERHEIGHT_OFFSET))(this, FA3936669EB352A3);
		}

		::System::Boolean TryQuantizeBoundsToTileRange(::UnityEngine::Bounds E0724538EF5AE6FC, ::miHoYo::HYG::Tile::TVector2Int& B5660506EF8F290A, ::miHoYo::HYG::Tile::TVector2Int& AD8B3940A8B3CDEA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds, ::miHoYo::HYG::Tile::TVector2Int&, ::miHoYo::HYG::Tile::TVector2Int&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_TRYQUANTIZEBOUNDSTOTILERANGE_OFFSET))(this, E0724538EF5AE6FC, B5660506EF8F290A, AD8B3940A8B3CDEA);
		}

		::System::Void Collect(::UnityEngine::Bounds E0724538EF5AE6FC, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F846B53F2831829D, ::UnityEngine::Bounds& AF2ABEA967D1F360, ::System::Boolean& ED22A04995B8A31A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_COLLECT_OFFSET))(this, E0724538EF5AE6FC, F846B53F2831829D, AF2ABEA967D1F360, ED22A04995B8A31A);
		}

		static ::UnityEngine::Bounds CalculateMeshWorldBounds(::UnityEngine::Bounds F6A8CD1A6E414E3C, ::UnityEngine::Matrix4x4 FD6C5669AFDDD112)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_CALCULATEMESHWORLDBOUNDS_OFFSET))(F6A8CD1A6E414E3C, FD6C5669AFDDD112);
		}

		::System::Void BuildTerrainSourceForRange(::miHoYo::HYG::Tile::TVector2Int B5660506EF8F290A, ::miHoYo::HYG::Tile::TVector2Int AD8B3940A8B3CDEA, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F846B53F2831829D, ::UnityEngine::Bounds& AF2ABEA967D1F360, ::System::Boolean& ED22A04995B8A31A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_BUILDTERRAINSOURCEFORRANGE_OFFSET))(this, B5660506EF8F290A, AD8B3940A8B3CDEA, F846B53F2831829D, AF2ABEA967D1F360, ED22A04995B8A31A);
		}

		::System::Void ReleasePendingResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_RELEASEPENDINGRESOURCES_OFFSET))(this);
		}

		static ::System::Boolean IsCornerForbidden(::B44F528C7824899F* F1C337FD332F2DA8, ::miHoYo::HYG::NavmeshManager* BCE98A063B06F518, ::System::Int32 E48B7D0BF35B06A9, ::System::Int32 E73378991EBEE87F)
		{
			return ((::System::Boolean(*)(::B44F528C7824899F*, ::miHoYo::HYG::NavmeshManager*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_ISCORNERFORBIDDEN_OFFSET))(F1C337FD332F2DA8, BCE98A063B06F518, E48B7D0BF35B06A9, E73378991EBEE87F);
		}

		::System::Void OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILENAVMESHSOURCEFEEDER_ONDISPOSE_OFFSET))(this);
		}
	};
}
