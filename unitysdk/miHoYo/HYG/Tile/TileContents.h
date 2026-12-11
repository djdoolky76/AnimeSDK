#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/miHoYo/HYG/Tile/CornerDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeCornerInfo.h"
#include "unitysdk/miHoYo/HYG/Tile/EntityCellInfo.h"
#include "unitysdk/miHoYo/HYG/Tile/SubdiviedTileInfo.h"
#include "unitysdk/miHoYo/HYG/Tile/TileEdgeConnnectionDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileEdges_1.h"
#include "unitysdk/miHoYo/HYG/Tile/TileNavMeshSourceMask.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TileTerrainColliderSourceMask.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileContents_FittingResult.h"

class B5A4B9AC6D02D913;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class TileBakedClusterGrassData; }
namespace miHoYo::HYG::Tile { class TileBatchRendererGroup; }
namespace miHoYo::HYG::Tile { class TileMeshCollider; }
namespace miHoYo::HYG::Tile { class TilePrefab; }
namespace miHoYo::HYG::Tile { class TileWaterSurfaceCollider; }
namespace miHoYo::HYG::Tile { template <typename T> class TArray2D_1; }

#define MIHOYO_HYG_TILE_TILECONTENTS_ABSOLUTEENTITYCELLTOTILERELATIVECELL_OFFSET UNITYSDK_OFFSET(0xC2A0540)
#define MIHOYO_HYG_TILE_TILECONTENTS_ANYHOLE_OFFSET UNITYSDK_OFFSET(0xC29EC70)
#define MIHOYO_HYG_TILE_TILECONTENTS_ANYRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0xC2A01C0)
#define MIHOYO_HYG_TILE_TILECONTENTS_BAKECORNERINFOS_OFFSET UNITYSDK_OFFSET(0xC29E6D0)
#define MIHOYO_HYG_TILE_TILECONTENTS_BAKEENTITYCELLINFOS_OFFSET UNITYSDK_OFFSET(0xC2A3CA0)
#define MIHOYO_HYG_TILE_TILECONTENTS_BAKEVEGETAIONSUBTILEELEVATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xC29FD80)
#define MIHOYO_HYG_TILE_TILECONTENTS_BAKEVEGETATIONSTENCIL_OFFSET UNITYSDK_OFFSET(0xC29F6E0)
#define MIHOYO_HYG_TILE_TILECONTENTS_CLEAR_OFFSET UNITYSDK_OFFSET(0xC2A45A0)
#define MIHOYO_HYG_TILE_TILECONTENTS_ENTITYCELLTOSUBTILEINDEXRECT_OFFSET UNITYSDK_OFFSET(0xC2A0690)
#define MIHOYO_HYG_TILE_TILECONTENTS_ENTITYCELLTOSUBTILEINDEX_OFFSET UNITYSDK_OFFSET(0xC29F6C0)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETENTITYCELLAVERAGEELEVATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xC29FA50)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETENTITYCELLMAXELEVATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xC2A0A10)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMAXELEVATIONOFFSET_1_OFFSET UNITYSDK_OFFSET(0xC2A3870)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMAXELEVATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xC29F8C0)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMINELEVATIONOFFSET_1_OFFSET UNITYSDK_OFFSET(0xC2A44E0)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMINELEVATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xC2A2B00)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETVEGETATIONSUBTILEELEVATIONOFFSETINTILECOORDINATE_1_OFFSET UNITYSDK_OFFSET(0xC2A0280)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETVEGETATIONSUBTILEELEVATIONOFFSETINTILECOORDINATE_OFFSET UNITYSDK_OFFSET(0xC2A0970)
#define MIHOYO_HYG_TILE_TILECONTENTS_GETVEGETATIONSUBTILENORMALINTILECOORDINATE_OFFSET UNITYSDK_OFFSET(0xC2A2750)
#define MIHOYO_HYG_TILE_TILECONTENTS_GET_EDGECORNERINFO_OFFSET UNITYSDK_OFFSET(0xC2A44D0)
#define MIHOYO_HYG_TILE_TILECONTENTS_GET_VEGETATIONSTENCILFORTILE_OFFSET UNITYSDK_OFFSET(0xC2A3920)
#define MIHOYO_HYG_TILE_TILECONTENTS_ISENTITYCELLFLATANDCOMPLETE_1_OFFSET UNITYSDK_OFFSET(0xC2A3A80)
#define MIHOYO_HYG_TILE_TILECONTENTS_ISENTITYCELLFLATANDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC2A0640)
#define MIHOYO_HYG_TILE_TILECONTENTS_ISSUBDIVIDEDTILEINDEXVALID_1_OFFSET UNITYSDK_OFFSET(0xC2A2BE0)
#define MIHOYO_HYG_TILE_TILECONTENTS_ISSUBDIVIDEDTILEINDEXVALID_OFFSET UNITYSDK_OFFSET(0xC2A2720)
#define MIHOYO_HYG_TILE_TILECONTENTS_ISVEGETATIONSUBTILEINDEXVALID_OFFSET UNITYSDK_OFFSET(0xC29E520)
#define MIHOYO_HYG_TILE_TILECONTENTS_ISVEGETATIONSUBTILEINDEXVALID_OFFSET UNITYSDK_OFFSET(0xC29F980)
#define MIHOYO_HYG_TILE_TILECONTENTS_LEASTSQUARESFITTING_OFFSET UNITYSDK_OFFSET(0xC29EDE0)
#define MIHOYO_HYG_TILE_TILECONTENTS_RELATIVETILEPOINTTORELATIVEVEGETATIONSUBTILEINDEX_OFFSET UNITYSDK_OFFSET(0xC2A2A30)
#define MIHOYO_HYG_TILE_TILECONTENTS_RELATIVETILEPOINTTOTILECORNERDIRECTION_OFFSET UNITYSDK_OFFSET(0xC29E5F0)
#define MIHOYO_HYG_TILE_TILECONTENTS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xC2A0E00)
#define MIHOYO_HYG_TILE_TILECONTENTS_SHOULDDRAWVEGETATION_1_OFFSET UNITYSDK_OFFSET(0xC2A0930)
#define MIHOYO_HYG_TILE_TILECONTENTS_SHOULDDRAWVEGETATION_OFFSET UNITYSDK_OFFSET(0xC29E990)
#define MIHOYO_HYG_TILE_TILECONTENTS_SUBTILEINDEXTOENTITYCELL_OFFSET UNITYSDK_OFFSET(0xC2A2BB0)
#define MIHOYO_HYG_TILE_TILECONTENTS_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET UNITYSDK_OFFSET(0xC2A2C80)
#define MIHOYO_HYG_TILE_TILECONTENTS_TRYGETENTITYCELLFLATELEVATIONANDNORMAL_1_OFFSET UNITYSDK_OFFSET(0xC2A4250)
#define MIHOYO_HYG_TILE_TILECONTENTS_TRYGETENTITYCELLFLATELEVATIONANDNORMAL_OFFSET UNITYSDK_OFFSET(0xC2A3930)
#define MIHOYO_HYG_TILE_TILECONTENTS_TRYGETTILECORNERSOLIDSURFACEELEVATIONOFFSETINTILECOORDINATE_OFFSET UNITYSDK_OFFSET(0xC2A0720)
#define MIHOYO_HYG_TILE_TILECONTENTS_TRYREPLACERUNTIMEMATERIAL_1_OFFSET UNITYSDK_OFFSET(0xC29E270)
#define MIHOYO_HYG_TILE_TILECONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xC29E1B0)
#define MIHOYO_HYG_TILE_TILECONTENTS_VEGETATIONSUBTILEINDEXTOSUBTILEINDEXRECT_OFFSET UNITYSDK_OFFSET(0xC2A0CB0)
#define MIHOYO_HYG_TILE_TILECONTENTS_VEGETATIONSUBTILEINDEXTOSUBTILEINDEX_OFFSET UNITYSDK_OFFSET(0xC2A26A0)
#define MIHOYO_HYG_TILE_TILECONTENTS__CCTOR_OFFSET UNITYSDK_OFFSET(0xC2A2C40)
#define MIHOYO_HYG_TILE_TILECONTENTS__CTOR_OFFSET UNITYSDK_OFFSET(0xC2A2710)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileContents_TypeDefinitionIndex = 12150;

	class TileContents : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet_DefaultVegetationSubtileElevation()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(TileContents_TypeDefinitionIndex)->GetStaticField(0x8760, 1);
		}
		static ::System::Single* StaticGet_DefaultSolidSurfaceElevation()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(TileContents_TypeDefinitionIndex)->GetStaticField(0x8764, 1);
		}
		static ::System::Single* StaticGet_FlatMeanErrorTolerance()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(TileContents_TypeDefinitionIndex)->GetStaticField(0x8768, 1);
		}
		static ::System::Single* StaticGet_FlatMaxErrorTolerance()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(TileContents_TypeDefinitionIndex)->GetStaticField(0x876C, 1);
		}
		static ::UnityEngine::Rect* StaticGet_StandardTileRect()
		{
			return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(TileContents_TypeDefinitionIndex)->GetStaticField(0x8770, 1);
		}
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TilePrefab*>* prefabs; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileBakedClusterGrassData*>* bakedGrass; // 0x18
		::miHoYo::HYG::Tile::TileWaterSurfaceCollider* waterSurfaceCollider; // 0x20
		::miHoYo::HYG::Tile::TileTerrainColliderSourceMask terrainColliderSources; // 0x28
		::miHoYo::HYG::Tile::TileNavMeshSourceMask navMeshSources; // 0x29
		::miHoYo::HYG::Tile::TileEdges_1<::miHoYo::HYG::Tile::TileEdgeConnnectionDirection> edgeConnectionTypes; // 0x2C
		::System::Byte _padding0[0x8];
		::System::UInt16 serializedVegetationStencilForTile; // 0x3C
		::System::Byte _padding1[0x2];
		::Il2CppArray<::System::Single>* vegetationSubtileElevationOffsetInGridCoord; // 0x40
		::Il2CppArray<::miHoYo::HYG::Tile::EntityCellInfo>* entityCellInfos; // 0x48
		::miHoYo::HYG::Tile::EdgeCornerInfo bakedEdgeCornerInfo; // 0x50
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileBatchRendererGroup*>* brgs; // 0x58
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileMeshCollider*>* meshColliders; // 0x60
		::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* subdiviedTileInfos; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS__CCTOR_OFFSET))();
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Boolean IsVegetationSubTileIndexValid(::miHoYo::HYG::Tile::TVector2Int B7C44BC75D7547D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ISVEGETATIONSUBTILEINDEXVALID_OFFSET))(this, B7C44BC75D7547D3);
		}

		static ::miHoYo::HYG::Tile::CornerDirection RelativeTilePointToTileCornerDirection(::miHoYo::HYG::Tile::TVector2 A31134D32E75B16F)
		{
			return ((::miHoYo::HYG::Tile::CornerDirection(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_RELATIVETILEPOINTTOTILECORNERDIRECTION_OFFSET))(A31134D32E75B16F);
		}

		::System::Void BakeCornerInfos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_BAKECORNERINFOS_OFFSET))(this);
		}

		static ::System::Boolean ShouldDrawVegetation(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int B7C44BC75D7547D3)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_SHOULDDRAWVEGETATION_OFFSET))(A139692134BD23BE, B7C44BC75D7547D3);
		}

		static ::miHoYo::HYG::Tile::TVector2Int EntityCellToSubtileIndex(::miHoYo::HYG::Tile::TVector2Int B080566BB70D9E6E)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ENTITYCELLTOSUBTILEINDEX_OFFSET))(B080566BB70D9E6E);
		}

		::System::Void BakeVegetationStencil()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_BAKEVEGETATIONSTENCIL_OFFSET))(this);
		}

		::System::Single GetSubdividedTileMaxElevationOffset(::miHoYo::HYG::Tile::TVector2Int A3B3973D9E7F984B)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMAXELEVATIONOFFSET_OFFSET))(this, A3B3973D9E7F984B);
		}

		static ::System::Boolean IsVegetationSubtileIndexValid(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int B7C44BC75D7547D3)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ISVEGETATIONSUBTILEINDEXVALID_OFFSET))(A139692134BD23BE, B7C44BC75D7547D3);
		}

		static ::System::Single GetEntityCellAverageElevationOffset(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int FFB37A39DA7B8210)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETENTITYCELLAVERAGEELEVATIONOFFSET_OFFSET))(A139692134BD23BE, FFB37A39DA7B8210);
		}

		::System::Void BakeVegetaionSubtileElevationOffset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_BAKEVEGETAIONSUBTILEELEVATIONOFFSET_OFFSET))(this);
		}

		static ::UnityEngine::Vector2Int AbsoluteEntityCellToTileRelativeCell(::miHoYo::HYG::Tile::TVector2Int B72CF68A1C83F1F5)
		{
			return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ABSOLUTEENTITYCELLTOTILERELATIVECELL_OFFSET))(B72CF68A1C83F1F5);
		}

		::System::Boolean IsEntityCellFlatAndComplete(::miHoYo::HYG::Tile::TVector2Int FFB37A39DA7B8210)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ISENTITYCELLFLATANDCOMPLETE_OFFSET))(this, FFB37A39DA7B8210);
		}

		static ::UnityEngine::RectInt EntityCellToSubtileIndexRect(::miHoYo::HYG::Tile::TVector2Int FFB37A39DA7B8210, ::System::Int32 F621504F9371604C)
		{
			return ((::UnityEngine::RectInt(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ENTITYCELLTOSUBTILEINDEXRECT_OFFSET))(FFB37A39DA7B8210, F621504F9371604C);
		}

		::System::Boolean TryGetTileCornerSolidSurfaceElevationOffsetInTileCoordinate(::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF, ::System::Single& E6FFC75CE324A2BC)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::CornerDirection, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_TRYGETTILECORNERSOLIDSURFACEELEVATIONOFFSETINTILECOORDINATE_OFFSET))(this, F06C89A325574BCF, E6FFC75CE324A2BC);
		}

		::System::Boolean ShouldDrawVegetation_1(::miHoYo::HYG::Tile::TVector2Int B7C44BC75D7547D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_SHOULDDRAWVEGETATION_1_OFFSET))(this, B7C44BC75D7547D3);
		}

		::System::Single GetVegetationSubtileElevationOffsetInTileCoordinate(::miHoYo::HYG::Tile::TVector2Int B7C44BC75D7547D3)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETVEGETATIONSUBTILEELEVATIONOFFSETINTILECOORDINATE_OFFSET))(this, B7C44BC75D7547D3);
		}

		static ::System::Single GetEntityCellMaxElevationOffset(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int FFB37A39DA7B8210)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETENTITYCELLMAXELEVATIONOFFSET_OFFSET))(A139692134BD23BE, FFB37A39DA7B8210);
		}

		static ::UnityEngine::RectInt VegetationSubtileIndexToSubtileIndexRect(::miHoYo::HYG::Tile::TVector2Int B7C44BC75D7547D3)
		{
			return ((::UnityEngine::RectInt(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_VEGETATIONSUBTILEINDEXTOSUBTILEINDEXRECT_OFFSET))(B7C44BC75D7547D3);
		}

		static ::miHoYo::HYG::Tile::TileContents_FittingResult LeastSquaresFitting(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::UnityEngine::Rect E77ECF9D737805F7, ::UnityEngine::RectInt FA2856CCF4B8666B, ::System::Boolean B4F14737553B9C1F)
		{
			return ((::miHoYo::HYG::Tile::TileContents_FittingResult(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::UnityEngine::Rect, ::UnityEngine::RectInt, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_LEASTSQUARESFITTING_OFFSET))(A139692134BD23BE, E77ECF9D737805F7, FA2856CCF4B8666B, B4F14737553B9C1F);
		}

		::miHoYo::HYG::Tile::TileContents* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileContents*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		static ::miHoYo::HYG::Tile::TVector2Int VegetationSubtileIndexToSubtileIndex(::miHoYo::HYG::Tile::TVector2Int EE96EC8D7236CBB5)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_VEGETATIONSUBTILEINDEXTOSUBTILEINDEX_OFFSET))(EE96EC8D7236CBB5);
		}

		static ::System::Boolean IsSubdividedTileIndexValid(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int A3B3973D9E7F984B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ISSUBDIVIDEDTILEINDEXVALID_OFFSET))(A139692134BD23BE, A3B3973D9E7F984B);
		}

		static ::UnityEngine::Vector3 GetVegetationSubtileNormalInTileCoordinate(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int B7C44BC75D7547D3)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETVEGETATIONSUBTILENORMALINTILECOORDINATE_OFFSET))(A139692134BD23BE, B7C44BC75D7547D3);
		}

		static ::miHoYo::HYG::Tile::TVector2Int RelativeTilePointToRelativeVegetationSubtileIndex(::miHoYo::HYG::Tile::TVector2 A31134D32E75B16F, ::System::Boolean FA310F062FA9D368)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_RELATIVETILEPOINTTORELATIVEVEGETATIONSUBTILEINDEX_OFFSET))(A31134D32E75B16F, FA310F062FA9D368);
		}

		static ::System::Single GetVegetationSubtileElevationOffsetInTileCoordinate_1(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int EFAB1000B761393D)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETVEGETATIONSUBTILEELEVATIONOFFSETINTILECOORDINATE_1_OFFSET))(A139692134BD23BE, EFAB1000B761393D);
		}

		static ::System::Boolean AnyHole(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::UnityEngine::RectInt FA2856CCF4B8666B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ANYHOLE_OFFSET))(A139692134BD23BE, FA2856CCF4B8666B);
		}

		static ::System::Single GetSubdividedTileMinElevationOffset(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int A3B3973D9E7F984B)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMINELEVATIONOFFSET_OFFSET))(A139692134BD23BE, A3B3973D9E7F984B);
		}

		::System::Void TryReplaceRuntimeMaterial_1(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769, ::B5A4B9AC6D02D913* AA10BF718E583249)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*, ::B5A4B9AC6D02D913*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_TRYREPLACERUNTIMEMATERIAL_1_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, AA10BF718E583249);
		}

		static ::miHoYo::HYG::Tile::TVector2Int SubtileIndexToEntityCell(::miHoYo::HYG::Tile::TVector2Int A5E19D19A2E128BB)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_SUBTILEINDEXTOENTITYCELL_OFFSET))(A5E19D19A2E128BB);
		}

		::System::Boolean IsSubdividedTileIndexValid_1(::miHoYo::HYG::Tile::TVector2Int A3B3973D9E7F984B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ISSUBDIVIDEDTILEINDEXVALID_1_OFFSET))(this, A3B3973D9E7F984B);
		}

		::System::Void TryConvertTilePrefabToTileBatchRendererGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET))(this);
		}

		static ::System::Single GetSubdividedTileMaxElevationOffset_1(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int A3B3973D9E7F984B)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMAXELEVATIONOFFSET_1_OFFSET))(A139692134BD23BE, A3B3973D9E7F984B);
		}

		::System::UInt16 get_vegetationStencilForTile()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GET_VEGETATIONSTENCILFORTILE_OFFSET))(this);
		}

		::System::Boolean TryGetEntityCellFlatElevationAndNormal(::miHoYo::HYG::Tile::TVector2Int FFB37A39DA7B8210, ::System::Single& E6FFC75CE324A2BC, ::UnityEngine::Vector3& F759DBE7323C3CDF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_TRYGETENTITYCELLFLATELEVATIONANDNORMAL_OFFSET))(this, FFB37A39DA7B8210, E6FFC75CE324A2BC, F759DBE7323C3CDF);
		}

		static ::System::Boolean IsEntityCellFlatAndComplete_1(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int FFB37A39DA7B8210)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ISENTITYCELLFLATANDCOMPLETE_1_OFFSET))(A139692134BD23BE, FFB37A39DA7B8210);
		}

		::System::Void BakeEntityCellInfos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_BAKEENTITYCELLINFOS_OFFSET))(this);
		}

		static ::System::Boolean TryGetEntityCellFlatElevationAndNormal_1(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* A139692134BD23BE, ::miHoYo::HYG::Tile::TVector2Int FFB37A39DA7B8210, ::System::Single& E6FFC75CE324A2BC, ::UnityEngine::Vector3& F759DBE7323C3CDF)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>*, ::miHoYo::HYG::Tile::TVector2Int, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_TRYGETENTITYCELLFLATELEVATIONANDNORMAL_1_OFFSET))(A139692134BD23BE, FFB37A39DA7B8210, E6FFC75CE324A2BC, F759DBE7323C3CDF);
		}

		::miHoYo::HYG::Tile::EdgeCornerInfo get_EdgeCornerInfo()
		{
			return ((::miHoYo::HYG::Tile::EdgeCornerInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GET_EDGECORNERINFO_OFFSET))(this);
		}

		::System::Boolean AnyRenderObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_ANYRENDEROBJECT_OFFSET))(this);
		}

		::System::Single GetSubdividedTileMinElevationOffset_1(::miHoYo::HYG::Tile::TVector2Int A3B3973D9E7F984B)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_GETSUBDIVIDEDTILEMINELEVATIONOFFSET_1_OFFSET))(this, A3B3973D9E7F984B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS_CLEAR_OFFSET))(this);
		}
	};
}
