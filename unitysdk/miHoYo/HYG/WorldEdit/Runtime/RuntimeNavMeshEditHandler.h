#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/EditHandler.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_CALCULATEGRIDENTITYWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xA608BB0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_CLEAREXISTING_OFFSET UNITYSDK_OFFSET(0xA607F30)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_FETCHANDCLEARDIRTYBOUNDS_OFFSET UNITYSDK_OFFSET(0xA609B10)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xA609920)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONCREATE_OFFSET UNITYSDK_OFFSET(0xA6073D0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA607D40)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA60A020)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA609230)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSDIRTYTILEBLOCK_OFFSET UNITYSDK_OFFSET(0xA6074E0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSENTITYADD_OFFSET UNITYSDK_OFFSET(0xA609C40)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0xA607FE0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSENTITYUPDATE_OFFSET UNITYSDK_OFFSET(0xA6092D0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_SHOULDPROCESSENTITY_OFFSET UNITYSDK_OFFSET(0xA6082E0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA609970)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xA60A010)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeNavMeshEditHandler_TypeDefinitionIndex = 2772;

	class RuntimeNavMeshEditHandler : public ::miHoYo::HYG::WorldEdit::EditHandler
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_ShouldIgnoreNavMeshEntities()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeNavMeshEditHandler_TypeDefinitionIndex)->GetStaticField(0xA638, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_ShouldProcessNavMeshEntities()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeNavMeshEditHandler_TypeDefinitionIndex)->GetStaticField(0xA640, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet_ShouldProcessComponentTypesSet()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeNavMeshEditHandler_TypeDefinitionIndex)->GetStaticField(0xA648, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet_CostBuildSourceComponentTypesSet()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeNavMeshEditHandler_TypeDefinitionIndex)->GetStaticField(0xA650, 2);
		}
		static ::UnityEngine::Vector3* StaticGet_DefaultObjectEntityNavMeshBoundsSize()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(RuntimeNavMeshEditHandler_TypeDefinitionIndex)->GetStaticField(0x75B8, 1);
		}
		// static const ::System::Single DefaultBoundsHeight; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* dirtyNavMeshBounds; // 0x18
		::miHoYo::HYG::Entities::EntityManager* _entityManager; // 0x20
		::System::Collections::Generic::HashSet_1<::System::Object*>* dirtyTileBlocks; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONCREATE_OFFSET))(this);
		}

		::System::Void ProcessDirtyTileBlock(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TVector2Int E81661747CAF05B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSDIRTYTILEBLOCK_OFFSET))(this, B5F9B0D59C9B2BF4, E81661747CAF05B8);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ClearExisting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_CLEAREXISTING_OFFSET))(this);
		}

		::System::Void ProcessEntityRemove(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper A70B7FE7D08E4FAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSENTITYREMOVE_OFFSET))(this, FACD45542242DFC4, A70B7FE7D08E4FAB);
		}

		::System::Boolean ShouldProcessEntity(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_SHOULDPROCESSENTITY_OFFSET))(this, F6F32CF7A4B970B5);
		}

		static ::UnityEngine::Bounds CalculateGridEntityWorldBounds(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5)
		{
			return ((::UnityEngine::Bounds(*)(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_CALCULATEGRIDENTITYWORLDBOUNDS_OFFSET))(F6F32CF7A4B970B5);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void ProcessEntityUpdate(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper BED589CB6ECE435F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSENTITYUPDATE_OFFSET))(this, FACD45542242DFC4, BED589CB6ECE435F);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* FetchAndClearDirtyBounds()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Bounds>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_FETCHANDCLEARDIRTYBOUNDS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManager* get_entityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void ProcessEntityAdd(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_PROCESSENTITYADD_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMENAVMESHEDITHANDLER_ONDISABLE_OFFSET))(this);
		}
	};
}
