#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class BRGArchetypeUGCTerrain;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class ProceduralBeachSlopeRenderer; }

#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CLEARLASTBATCHRENDERERGROUPIFEXIST_OFFSET UNITYSDK_OFFSET(0xB3894B0)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CLEAR_OFFSET UNITYSDK_OFFSET(0xB3895A0)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CREATEROOTIFNOT_OFFSET UNITYSDK_OFFSET(0xB38CF00)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CREATE_OFFSET UNITYSDK_OFFSET(0xB388D60)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_DESTROY_OFFSET UNITYSDK_OFFSET(0xB389640)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_DISABLE_OFFSET UNITYSDK_OFFSET(0xB389320)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_ENABLE_OFFSET UNITYSDK_OFFSET(0xB388E10)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_COLLIDERGO_OFFSET UNITYSDK_OFFSET(0xB388910)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xB3888F0)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_PATCHINDEX_OFFSET UNITYSDK_OFFSET(0xB388930)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_PATCHROOTNODEINDEX_OFFSET UNITYSDK_OFFSET(0xB388950)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_PATCHROOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xB388970)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SET_COLLIDERGO_OFFSET UNITYSDK_OFFSET(0xB388920)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xB388900)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SET_PATCHINDEX_OFFSET UNITYSDK_OFFSET(0xB388940)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SHOULDGENMESHFORTHISPATCH_OFFSET UNITYSDK_OFFSET(0xB38C840)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SHOWMESHWITHBRG_OFFSET UNITYSDK_OFFSET(0xB388FA0)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SYNCTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB389890)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_UPDATEMESH_OFFSET UNITYSDK_OFFSET(0xB389A80)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH__CCTOR_OFFSET UNITYSDK_OFFSET(0xB38D310)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH__CTOR_OFFSET UNITYSDK_OFFSET(0xB388D20)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ProceduralBeachSlopeRenderer_Patch_TypeDefinitionIndex = 7291;

	class ProceduralBeachSlopeRenderer_Patch : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_normalBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(ProceduralBeachSlopeRenderer_Patch_TypeDefinitionIndex)->GetStaticField(0xC280, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>** StaticGet_indexLutBuffer()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ProceduralBeachSlopeRenderer_Patch_TypeDefinitionIndex)->GetStaticField(0xC288, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_vertexBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(ProceduralBeachSlopeRenderer_Patch_TypeDefinitionIndex)->GetStaticField(0xC290, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_indicesBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ProceduralBeachSlopeRenderer_Patch_TypeDefinitionIndex)->GetStaticField(0xC298, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_emptyIndicesBuffer()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ProceduralBeachSlopeRenderer_Patch_TypeDefinitionIndex)->GetStaticField(0xC2A0, 2);
		}
		// static const ::System::Int32 PATCH_SIZE = 0x20; // 0x0
		::BRGArchetypeUGCTerrain* brgArchetype; // 0x10
		::UnityEngine::Mesh* mesh; // 0x18
		::UnityEngine::GameObject* _colliderGo_k__BackingField; // 0x20
		::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer* _owner_k__BackingField; // 0x28
		::miHoYo::HYG::Tile::TVector2Int _patchIndex_k__BackingField; // 0x30
		::B7B379C54AE64373 brgInstanceHandle; // 0x38

		::System::Void _ctor(::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer* get_owner()
		{
			return ((::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_owner(::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::ProceduralBeachSlopeRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::GameObject* get_colliderGo()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_COLLIDERGO_OFFSET))(this);
		}

		::System::Void set_colliderGo(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SET_COLLIDERGO_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Tile::TVector2Int get_patchIndex()
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_PATCHINDEX_OFFSET))(this);
		}

		::System::Void set_patchIndex(::miHoYo::HYG::Tile::TVector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SET_PATCHINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Tile::TVector2Int get_patchRootNodeIndex()
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_PATCHROOTNODEINDEX_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_patchRootWorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_GET_PATCHROOTWORLDPOSITION_OFFSET))(this);
		}

		::System::Void Create(::miHoYo::HYG::Tile::TVector2Int AC95F24CDEA4954C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CREATE_OFFSET))(this, AC95F24CDEA4954C);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_ENABLE_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_DISABLE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CLEAR_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_DESTROY_OFFSET))(this);
		}

		::System::Void SyncTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SYNCTRANSFORM_OFFSET))(this);
		}

		::System::Void UpdateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_UPDATEMESH_OFFSET))(this);
		}

		::System::Void CreateRootIfNot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CREATEROOTIFNOT_OFFSET))(this);
		}

		::System::Void ClearLastBatchRendererGroupIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_CLEARLASTBATCHRENDERERGROUPIFEXIST_OFFSET))(this);
		}

		::System::Void ShowMeshWithBRG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SHOWMESHWITHBRG_OFFSET))(this);
		}

		::System::Boolean ShouldGenMeshForThisPatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPERENDERER_PATCH_SHOULDGENMESHFORTHISPATCH_OFFSET))(this);
		}
	};
}
