#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class SimpleBits; }
namespace miHoYo::HYG::Entities { class EntityManagerCore_ArchetypeNode; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_ADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xA058680)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_ADDEDGE_OFFSET UNITYSDK_OFFSET(0xA058180)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_ADDENTITY_OFFSET UNITYSDK_OFFSET(0xA0572C0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_CLEAR_OFFSET UNITYSDK_OFFSET(0xA0593D0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_GETNODEINLEVEL_OFFSET UNITYSDK_OFFSET(0xA057D50)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xA056A50)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_HASENTITY_OFFSET UNITYSDK_OFFSET(0xA0571E0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_MOVEENTITYTONODE_OFFSET UNITYSDK_OFFSET(0xA058BA0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_REMOVECOMPONENT_OFFSET UNITYSDK_OFFSET(0xA058E50)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_REMOVEENTITY_OFFSET UNITYSDK_OFFSET(0xA058330)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_TRYGETARCHETYPENODE_OFFSET UNITYSDK_OFFSET(0xA057110)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_TRYGETSORTEDCOMPONENTTYPEIDS_OFFSET UNITYSDK_OFFSET(0xA057970)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xA056AE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ArchetypeGraph_TypeDefinitionIndex = 2409;

	class EntityManagerCore_ArchetypeGraph : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _entityIdToNode; // 0x10
		::miHoYo::SimpleBits* _tempBits; // 0x18
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* _nodesAtLevel; // 0x20
		::System::Collections::Generic::List_1<::System::UInt16>* _componentTypeIdBuffer; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* get_Root()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_GET_ROOT_OFFSET))(this);
		}

		::System::Boolean TryGetArchetypeNode(::System::UInt64 E2055CEB191B3CFA, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*& F13C8FBBAC77270A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_TRYGETARCHETYPENODE_OFFSET))(this, E2055CEB191B3CFA, F13C8FBBAC77270A);
		}

		::System::Boolean HasEntity(::System::UInt64 E2055CEB191B3CFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_HASENTITY_OFFSET))(this, E2055CEB191B3CFA);
		}

		::System::Boolean AddEntity(::System::UInt64 E2055CEB191B3CFA, ::System::Collections::Generic::IList_1<::System::Type*>* E316045A75C3EFFF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::IList_1<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_ADDENTITY_OFFSET))(this, E2055CEB191B3CFA, E316045A75C3EFFF);
		}

		::System::Void RemoveEntity(::System::UInt64 E2055CEB191B3CFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_REMOVEENTITY_OFFSET))(this, E2055CEB191B3CFA);
		}

		::System::Void AddComponent(::System::UInt64 E2055CEB191B3CFA, ::System::Type* A446996F50BA2D0B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_ADDCOMPONENT_OFFSET))(this, E2055CEB191B3CFA, A446996F50BA2D0B);
		}

		::System::Void RemoveComponent(::System::UInt64 E2055CEB191B3CFA, ::System::Type* A446996F50BA2D0B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_REMOVECOMPONENT_OFFSET))(this, E2055CEB191B3CFA, A446996F50BA2D0B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_CLEAR_OFFSET))(this);
		}

		::System::Void MoveEntityToNode(::System::UInt64 E2055CEB191B3CFA, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* EEBEF41DDF7D0EDF, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* E3A12B6F71D282D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_MOVEENTITYTONODE_OFFSET))(this, E2055CEB191B3CFA, EEBEF41DDF7D0EDF, E3A12B6F71D282D9);
		}

		::System::Void AddEdge(::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* FE15157990E79166, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* F1BC0EB9B55E8165, ::System::UInt16 BE02A34761D9C9AC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*, ::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_ADDEDGE_OFFSET))(this, FE15157990E79166, F1BC0EB9B55E8165, BE02A34761D9C9AC);
		}

		::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* GetNodeInLevel(::System::Int32 B87F71C1D8C0A03E, ::miHoYo::SimpleBits* E740287CF6D29158)
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*(*)(::PVOID, ::System::Int32, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_GETNODEINLEVEL_OFFSET))(this, B87F71C1D8C0A03E, E740287CF6D29158);
		}

		::System::Boolean TryGetSortedComponentTypeIds(::System::Collections::Generic::IList_1<::System::Type*>* E316045A75C3EFFF, ::System::Collections::Generic::List_1<::System::UInt16>* BCC13717DBED0322)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Type*>*, ::System::Collections::Generic::List_1<::System::UInt16>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPEGRAPH_TRYGETSORTEDCOMPONENTTYPEIDS_OFFSET))(this, E316045A75C3EFFF, BCC13717DBED0322);
		}
	};
}
