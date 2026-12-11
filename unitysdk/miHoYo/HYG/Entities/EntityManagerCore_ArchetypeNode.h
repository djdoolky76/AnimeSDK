#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class SimpleBits; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xA059C80)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_ADDENTITY_OFFSET UNITYSDK_OFFSET(0xA058270)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_ADDPARENT_OFFSET UNITYSDK_OFFSET(0xA059DF0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_CLEARENTITIES_OFFSET UNITYSDK_OFFSET(0xA059BD0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GETCOMPONENTCSHARPTYPES_OFFSET UNITYSDK_OFFSET(0xA05A140)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GETTYPEIDBITS_OFFSET UNITYSDK_OFFSET(0xA058AD0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_ENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0xA05A040)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_ENTITYINTERFACECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xA05A060)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_HASENTITYINTERFACECOMPONENT_OFFSET UNITYSDK_OFFSET(0xA05A070)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xA05A020)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_HASENTITY_OFFSET UNITYSDK_OFFSET(0xA05A080)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_MATCHES_OFFSET UNITYSDK_OFFSET(0xA059F60)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_REMOVEENTITY_OFFSET UNITYSDK_OFFSET(0xA0585C0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xA05A030)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_TRYGETCHILD_OFFSET UNITYSDK_OFFSET(0xA057C30)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_TRYGETPARENT_OFFSET UNITYSDK_OFFSET(0xA0592B0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA056E40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ArchetypeNode_TypeDefinitionIndex = 2410;

	class EntityManagerCore_ArchetypeNode : public ::System::Object
	{
	public:
		::System::Type* _entityInterfaceComponentType; // 0x10
		::System::Collections::Generic::List_1<::System::Type*>* _csharpTypes; // 0x18
		::miHoYo::SimpleBits* _typeIdBits; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Object*>* _parents; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Object*>* _children; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _entityIds; // 0x38
		::System::Int32 _Level_k__BackingField; // 0x40

		::System::Void _ctor(::System::Int32 B87F71C1D8C0A03E, ::miHoYo::SimpleBits* AA073C45BB3DACB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE__CTOR_OFFSET))(this, B87F71C1D8C0A03E, AA073C45BB3DACB2);
		}

		::System::Int32 get_Level()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_EntityCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_ENTITYCOUNT_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_ENTITYINTERFACECOMPONENTTYPE_OFFSET))(this);
		}

		::System::Boolean get_HasEntityInterfaceComponent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GET_HASENTITYINTERFACECOMPONENT_OFFSET))(this);
		}

		::System::Void GetTypeIdBits(::miHoYo::SimpleBits* BA724D04F9AC3EC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GETTYPEIDBITS_OFFSET))(this, BA724D04F9AC3EC7);
		}

		::System::Boolean Matches(::miHoYo::SimpleBits* AA073C45BB3DACB2)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_MATCHES_OFFSET))(this, AA073C45BB3DACB2);
		}

		::System::Boolean HasEntity(::System::UInt64 E2055CEB191B3CFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_HASENTITY_OFFSET))(this, E2055CEB191B3CFA);
		}

		::System::Void AddEntity(::System::UInt64 E2055CEB191B3CFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_ADDENTITY_OFFSET))(this, E2055CEB191B3CFA);
		}

		::System::Void RemoveEntity(::System::UInt64 E2055CEB191B3CFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_REMOVEENTITY_OFFSET))(this, E2055CEB191B3CFA);
		}

		::System::Void ClearEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_CLEARENTITIES_OFFSET))(this);
		}

		::System::Boolean TryGetParent(::System::UInt16 B50E95E1C00053CE, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*& EF161BAA3C9EB0E2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_TRYGETPARENT_OFFSET))(this, B50E95E1C00053CE, EF161BAA3C9EB0E2);
		}

		::System::Boolean TryGetChild(::System::UInt16 B50E95E1C00053CE, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*& E2CEC2A6690E15E9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_TRYGETCHILD_OFFSET))(this, B50E95E1C00053CE, E2CEC2A6690E15E9);
		}

		::System::Void AddParent(::System::UInt16 B50E95E1C00053CE, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_ADDPARENT_OFFSET))(this, B50E95E1C00053CE, EF161BAA3C9EB0E2);
		}

		::System::Void AddChild(::System::UInt16 B50E95E1C00053CE, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::miHoYo::HYG::Entities::EntityManagerCore_ArchetypeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_ADDCHILD_OFFSET))(this, B50E95E1C00053CE, E2CEC2A6690E15E9);
		}

		::System::Collections::Generic::List_1<::System::Type*>* GetComponentCSharpTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ARCHETYPENODE_GETCOMPONENTCSHARPTYPES_OFFSET))(this);
		}
	};
}
