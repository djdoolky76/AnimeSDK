#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A77821720C5134B0.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Tile/ColliderSurfaceKind.h"
#include "unitysdk/miHoYo/HYG/Tile/CornerDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"
#include "unitysdk/miHoYo/HYG/MeshingUtil_ColliderMeshingOption.h"
#include "unitysdk/miHoYo/HYG/MeshingUtil_MeshingOption.h"
#include "unitysdk/miHoYo/HYG/MeshingUtil_UnderSideMeshingOption.h"

class A40425DBB39089CB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_MESHINGUTIL_APPLYIFVEXTEXCOUNTREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xBFC3520)
#define MIHOYO_HYG_MESHINGUTIL_APPLYMESHWITHCURBUFFER_OFFSET UNITYSDK_OFFSET(0xBFB0BC0)
#define MIHOYO_HYG_MESHINGUTIL_BUILDCORNERELEVATIONOFFSETLUT_OFFSET UNITYSDK_OFFSET(0xBFB4FF0)
#define MIHOYO_HYG_MESHINGUTIL_CALCULATENEIGHBOURQUARTERCOLLIDERY_OFFSET UNITYSDK_OFFSET(0xBFB4A50)
#define MIHOYO_HYG_MESHINGUTIL_CALCULATETILEQUARTERNEIGHBOURCORNERDIRECTION_OFFSET UNITYSDK_OFFSET(0xBFB76D0)
#define MIHOYO_HYG_MESHINGUTIL_CALCULATETILEQUARTERWORLDRECT_OFFSET UNITYSDK_OFFSET(0xBFB3260)
#define MIHOYO_HYG_MESHINGUTIL_CANEMITCOLLIDERGEOMETRYFORTILEFEATURE_OFFSET UNITYSDK_OFFSET(0xBFC0BC0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERCLIFFORFALLFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFB65C0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERINNERQUARTERSIDEQUAD_OFFSET UNITYSDK_OFFSET(0xBFB77F0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERLANDQUAD_OFFSET UNITYSDK_OFFSET(0xBFB3EB0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERCLIFFORRIVERSIDE_OFFSET UNITYSDK_OFFSET(0xBFB6FD0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERFALLSIDE_LANDHIGHEST_OFFSET UNITYSDK_OFFSET(0xBFBA9D0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERFALLSIDE_OFFSET UNITYSDK_OFFSET(0xBFBA7C0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERFALLSIDE_RIVERHIGHEST_OFFSET UNITYSDK_OFFSET(0xBFBAFE0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERTRANSPARENTWATERFACES_OFFSET UNITYSDK_OFFSET(0xBFBCBB0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERRIVERBOTTOMQUAD_OFFSET UNITYSDK_OFFSET(0xBFBBFE0)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERVERTICALSIDEQUADATEDGE_OFFSET UNITYSDK_OFFSET(0xBFC0D20)
#define MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERWATERTOP_OFFSET UNITYSDK_OFFSET(0xBFB5860)
#define MIHOYO_HYG_MESHINGUTIL_EMITTILECOLLIDERGEOMETRY_OFFSET UNITYSDK_OFFSET(0xBFB4C20)
#define MIHOYO_HYG_MESHINGUTIL_GENERATECLIFFANDRIVERSIDEFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFC2B70)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEHEIGHTMAPMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFB1260)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEHYBRIDMESH_OFFSET UNITYSDK_OFFSET(0xBFC1140)
#define MIHOYO_HYG_MESHINGUTIL_GENERATELANDMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFBD2C0)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEQUARTERCLIFFANDRIVERSIDEMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFC35D0)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEQUARTEROPAQUEVOXELMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFBE160)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEQUARTERTRANSPARENTVOXELMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFB7C10)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEQUATERFALLSIDEMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFBEB20)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEVOXELUNDERSIDEMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFAFE60)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEVOXELUNDERSIDEMESH_OFFSET UNITYSDK_OFFSET(0xBFAE2F0)
#define MIHOYO_HYG_MESHINGUTIL_GENERATEWATERMESHFORTHISTILE_OFFSET UNITYSDK_OFFSET(0xBFB89A0)
#define MIHOYO_HYG_MESHINGUTIL_ISCOMPLETETILEFEATURE_OFFSET UNITYSDK_OFFSET(0xBFBCB50)
#define MIHOYO_HYG_MESHINGUTIL_ISFALLQUARTERFORDIRECTION_OFFSET UNITYSDK_OFFSET(0xBFBEA00)
#define MIHOYO_HYG_MESHINGUTIL_ISFALL_OFFSET UNITYSDK_OFFSET(0xBFBA4C0)
#define MIHOYO_HYG_MESHINGUTIL_RESETBUFFERS_OFFSET UNITYSDK_OFFSET(0xBFAF380)
#define MIHOYO_HYG_MESHINGUTIL_SHOULDGENERATECLIFFORFALLCHAIN_OFFSET UNITYSDK_OFFSET(0xBFADF80)
#define MIHOYO_HYG_MESHINGUTIL_TRYGETQUARTEREDGEWORLDRECT_OFFSET UNITYSDK_OFFSET(0xBFC0FD0)
#define MIHOYO_HYG_MESHINGUTIL_TRYRESOLVETILEFOREMISSION_OFFSET UNITYSDK_OFFSET(0xBFB5650)
#define MIHOYO_HYG_MESHINGUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFB6D50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_TypeDefinitionIndex = 1216;

	class MeshingUtil : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_normalsBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB20, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>** StaticGet_vertexIndexLut()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB28, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Color>** StaticGet_colorsBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB30, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_uv0sBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB38, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::A77821720C5134B0, ::System::Int32>** StaticGet_vertexIndexLut3D()
		{
			return (::System::Collections::Generic::Dictionary_2<::A77821720C5134B0, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB40, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_verticesBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB48, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector4>** StaticGet_tangentsBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB50, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_indicesBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0xEB58, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>** StaticGet_s_offsetLutBuffer()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(MeshingUtil_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		// static const ::System::UInt32 MESH_VERTEX_MAX_COUNT = 0xFFFF; // 0x0
		// static const ::System::Single CHASM_QUARTER_DEPTH; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL__CCTOR_OFFSET))();
		}

		static ::System::Boolean ShouldGenerateCliffOrFallChain(::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_SHOULDGENERATECLIFFORFALLCHAIN_OFFSET))(A1B5E57D0813E720);
		}

		static ::System::Boolean GenerateVoxelUnderSideMesh(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* ECB6C5043673DC32, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_UnderSideMeshingOption A2BA30312AD26BE7, ::System::Collections::Generic::List_1<::System::Object*>*& E85F03E480533AF4)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_UnderSideMeshingOption, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEVOXELUNDERSIDEMESH_OFFSET))(ECB6C5043673DC32, F40299133D2841E7, A2BA30312AD26BE7, E85F03E480533AF4);
		}

		static ::System::Void GenerateHeightMapMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::List_1<::System::Object*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEHEIGHTMAPMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, E85F03E480533AF4);
		}

		static ::UnityEngine::Rect CalculateTileQuarterWorldRect(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC)
		{
			return ((::UnityEngine::Rect(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_CALCULATETILEQUARTERWORLDRECT_OFFSET))(F40299133D2841E7, B63470F42D29D652, B8D211916E91D7DC);
		}

		static ::System::Void EmitColliderLandQuad(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERLANDQUAD_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B702CF7E9B6D0379, F9C23D640AE5E492);
		}

		static ::System::Single CalculateNeighbourQuarterColliderY(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection BB4BCEB709A5A3BF, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_CALCULATENEIGHBOURQUARTERCOLLIDERY_OFFSET))(F40299133D2841E7, A1B5E57D0813E720, B6D9CA94350510C7, BB4BCEB709A5A3BF, B702CF7E9B6D0379);
		}

		static ::System::Void EmitTileColliderGeometry(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_ColliderMeshingOption& A2BA30312AD26BE7, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_ColliderMeshingOption&, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITTILECOLLIDERGEOMETRY_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, F9C23D640AE5E492);
		}

		static ::System::Void EmitColliderQuarterCliffOrRiverSide(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERCLIFFORRIVERSIDE_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, F9C23D640AE5E492);
		}

		static ::System::Void ResetBuffers()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_RESETBUFFERS_OFFSET))();
		}

		static ::System::Void GenerateQuarterTransparentVoxelMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Int32& EF43E6C0199B19D8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEQUARTERTRANSPARENTVOXELMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, EF43E6C0199B19D8);
		}

		static ::System::Void GenerateWaterMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Int32& EF43E6C0199B19D8, ::System::Collections::Generic::List_1<::System::Object*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Int32&, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEWATERMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, B702CF7E9B6D0379, EF43E6C0199B19D8, E85F03E480533AF4);
		}

		static ::System::Boolean IsFall(::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_ISFALL_OFFSET))(A1B5E57D0813E720);
		}

		static ::System::Void EmitColliderQuarterFallSide(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERFALLSIDE_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, F9C23D640AE5E492);
		}

		static ::System::Void EmitColliderRiverBottomQuad(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERRIVERBOTTOMQUAD_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B702CF7E9B6D0379, F9C23D640AE5E492);
		}

		static ::System::Boolean IsCompleteTileFeature(::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_ISCOMPLETETILEFEATURE_OFFSET))(FB1035D2C0ED555C);
		}

		static ::System::Void EmitColliderQuarterTransparentWaterFaces(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Single BC3DED3FEBD4E486, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Single, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERTRANSPARENTWATERFACES_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, BC3DED3FEBD4E486, F9C23D640AE5E492);
		}

		static ::System::Void GenerateLandMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Int32& EF43E6C0199B19D8, ::System::Collections::Generic::List_1<::System::Object*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Int32&, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATELANDMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, B702CF7E9B6D0379, EF43E6C0199B19D8, E85F03E480533AF4);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* BuildCornerElevationOffsetLut(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*(*)(::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_BUILDCORNERELEVATIONOFFSETLUT_OFFSET))(F40299133D2841E7);
		}

		static ::System::Boolean IsFallQuarterForDirection(::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::CornerDirection F2F2C8E98D748B4A)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_ISFALLQUARTERFORDIRECTION_OFFSET))(A1B5E57D0813E720, F2F2C8E98D748B4A);
		}

		static ::System::Void GenerateQuaterFallSideMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Int32& EF43E6C0199B19D8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEQUATERFALLSIDEMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, EF43E6C0199B19D8);
		}

		static ::System::Boolean CanEmitColliderGeometryForTileFeature(::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_CANEMITCOLLIDERGEOMETRYFORTILEFEATURE_OFFSET))(A1B5E57D0813E720);
		}

		static ::System::Void EmitColliderWaterTop(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Single BC3DED3FEBD4E486, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Single, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERWATERTOP_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B702CF7E9B6D0379, BC3DED3FEBD4E486, F9C23D640AE5E492);
		}

		static ::System::Void EmitColliderVerticalSideQuadAtEdge(::UnityEngine::Rect BE348E53887E9DBE, ::System::Single BC996AD669E64A09, ::System::Single E63E3E96D6089456, ::miHoYo::HYG::Tile::EdgeDirection EE0EE523E2793803, ::miHoYo::HYG::Tile::ColliderSurfaceKind E5BF7136563FAB18, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::miHoYo::HYG::Tile::EdgeDirection, ::miHoYo::HYG::Tile::ColliderSurfaceKind, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERVERTICALSIDEQUADATEDGE_OFFSET))(BE348E53887E9DBE, BC996AD669E64A09, E63E3E96D6089456, EE0EE523E2793803, E5BF7136563FAB18, F9C23D640AE5E492);
		}

		static ::System::Void EmitColliderQuarterFallSide_LandHighest(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::UnityEngine::Rect E06BE1C1951878ED, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::UnityEngine::Rect, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERFALLSIDE_LANDHIGHEST_OFFSET))(F40299133D2841E7, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, E06BE1C1951878ED, F9C23D640AE5E492);
		}

		static ::System::Void EmitColliderInnerQuarterSideQuad(::UnityEngine::Rect E06BE1C1951878ED, ::System::Single E63E3E96D6089456, ::System::Single BC996AD669E64A09, ::miHoYo::HYG::Tile::EdgeDirection EE0EE523E2793803, ::miHoYo::HYG::Tile::ColliderSurfaceKind E5BF7136563FAB18, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::miHoYo::HYG::Tile::EdgeDirection, ::miHoYo::HYG::Tile::ColliderSurfaceKind, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERINNERQUARTERSIDEQUAD_OFFSET))(E06BE1C1951878ED, E63E3E96D6089456, BC996AD669E64A09, EE0EE523E2793803, E5BF7136563FAB18, F9C23D640AE5E492);
		}

		static ::System::Boolean CalculateTileQuarterNeighbourCornerDirection(::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::miHoYo::HYG::Tile::EdgeDirection BC5B78DAB696E073, ::miHoYo::HYG::Tile::CornerDirection& BB4BCEB709A5A3BF)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::CornerDirection, ::miHoYo::HYG::Tile::EdgeDirection, ::miHoYo::HYG::Tile::CornerDirection&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_CALCULATETILEQUARTERNEIGHBOURCORNERDIRECTION_OFFSET))(B8D211916E91D7DC, BC5B78DAB696E073, BB4BCEB709A5A3BF);
		}

		static ::System::Boolean TryGetQuarterEdgeWorldRect(::UnityEngine::Rect B9DCB8F80FF5C0BA, ::miHoYo::HYG::Tile::EdgeDirection EE0EE523E2793803, ::UnityEngine::Rect& BE348E53887E9DBE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::miHoYo::HYG::Tile::EdgeDirection, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_TRYGETQUARTEREDGEWORLDRECT_OFFSET))(B9DCB8F80FF5C0BA, EE0EE523E2793803, BE348E53887E9DBE);
		}

		static ::System::Boolean GenerateHybridMesh(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::System::Collections::Generic::List_1<::System::Object*>*& E85F03E480533AF4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEHYBRIDMESH_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, E85F03E480533AF4);
		}

		static ::System::Boolean ApplyIfVextexCountReachLimit(::System::Int32 BBCC63BE6B731392, ::UnityEngine::Mesh*& F4EB4AC59F63464E)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::Mesh*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_APPLYIFVEXTEXCOUNTREACHLIMIT_OFFSET))(BBCC63BE6B731392, F4EB4AC59F63464E);
		}

		static ::System::Void EmitColliderCliffOrFallForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::miHoYo::HYG::MeshingUtil_ColliderMeshingOption& A2BA30312AD26BE7, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::miHoYo::HYG::MeshingUtil_ColliderMeshingOption&, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERCLIFFORFALLFORTHISTILE_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B702CF7E9B6D0379, A2BA30312AD26BE7, F9C23D640AE5E492);
		}

		static ::System::Void GenerateQuarterCliffAndRiverSideMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Int32& EF43E6C0199B19D8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEQUARTERCLIFFANDRIVERSIDEMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, EF43E6C0199B19D8);
		}

		static ::System::Boolean TryResolveTileForEmission(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::MeshingUtil_ColliderMeshingOption& A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TileFeature& A1B5E57D0813E720)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::MeshingUtil_ColliderMeshingOption&, ::miHoYo::HYG::Tile::TileFeature&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_TRYRESOLVETILEFOREMISSION_OFFSET))(F40299133D2841E7, B5F9B0D59C9B2BF4, A2BA30312AD26BE7, A1B5E57D0813E720);
		}

		static ::System::Void GenerateCliffAndRiverSideForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Int32& EF43E6C0199B19D8, ::System::Collections::Generic::List_1<::System::Object*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Int32&, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATECLIFFANDRIVERSIDEFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, B702CF7E9B6D0379, EF43E6C0199B19D8, E85F03E480533AF4);
		}

		static ::System::Void GenerateQuarterOpaqueVoxelMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_MeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::System::Int32& EF43E6C0199B19D8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_MeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEQUARTEROPAQUEVOXELMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, EF43E6C0199B19D8);
		}

		static ::System::Void GenerateVoxelUnderSideMeshForThisTile(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::MeshingUtil_UnderSideMeshingOption A2BA30312AD26BE7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Single A0EDDF3FE05D7C98, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>* B94115551C7C4331, ::System::Int32& EF43E6C0199B19D8, ::System::Collections::Generic::List_1<::System::Object*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::MeshingUtil_UnderSideMeshingOption, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Single, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>*, ::System::Int32&, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_GENERATEVOXELUNDERSIDEMESHFORTHISTILE_OFFSET))(F40299133D2841E7, A2BA30312AD26BE7, B63470F42D29D652, A1B5E57D0813E720, A0EDDF3FE05D7C98, B94115551C7C4331, EF43E6C0199B19D8, E85F03E480533AF4);
		}

		static ::System::Void ApplyMeshWithCurBuffer(::UnityEngine::Mesh* E1E0310A8FAC687C)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_APPLYMESHWITHCURBUFFER_OFFSET))(E1E0310A8FAC687C);
		}

		static ::System::Void EmitColliderQuarterFallSide_RiverHighest(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::Byte B6D9CA94350510C7, ::miHoYo::HYG::Tile::CornerDirection B8D211916E91D7DC, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>* B702CF7E9B6D0379, ::UnityEngine::Rect E06BE1C1951878ED, ::A40425DBB39089CB* F9C23D640AE5E492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::Byte, ::miHoYo::HYG::Tile::CornerDirection, ::System::Collections::Generic::Dictionary_2<::System::Byte, ::System::Single>*, ::UnityEngine::Rect, ::A40425DBB39089CB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_EMITCOLLIDERQUARTERFALLSIDE_RIVERHIGHEST_OFFSET))(F40299133D2841E7, B63470F42D29D652, A1B5E57D0813E720, B6D9CA94350510C7, B8D211916E91D7DC, B702CF7E9B6D0379, E06BE1C1951878ED, F9C23D640AE5E492);
		}
	};
}
