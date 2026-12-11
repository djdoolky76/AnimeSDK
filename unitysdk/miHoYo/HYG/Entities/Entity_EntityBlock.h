#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class EntityFastDataCache; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_ALLOCATEMEMORY_OFFSET UNITYSDK_OFFSET(0xB5E8900)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_CREATE_OFFSET UNITYSDK_OFFSET(0xB5E8D20)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_DESTROY_OFFSET UNITYSDK_OFFSET(0xB5E8E70)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_FREEMEMORY_OFFSET UNITYSDK_OFFSET(0xB5E8BB0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_GET_ISMEMORYALLOCATED_OFFSET UNITYSDK_OFFSET(0xB5E88F0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_ISVALID_OFFSET UNITYSDK_OFFSET(0xB5E8CD0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_RECREATE_OFFSET UNITYSDK_OFFSET(0xB5E7F80)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_REGISTERENTITYINTERFACECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB5E8F10)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_SERIALTOINDEX_OFFSET UNITYSDK_OFFSET(0xB5E8D10)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_TRYGETENTITYFASTDATACACHE_OFFSET UNITYSDK_OFFSET(0xB5E90A0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_TRYGETENTITYINTERFACECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB5E9020)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_UNREGISTERENTITYINTERFACECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB5E8FB0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xB5E7A60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int Entity_EntityBlock_TypeDefinitionIndex = 8138;

	class Entity_EntityBlock : public ::System::Object
	{
	public:
		// static const ::System::Int32 InitialCapacity = 0x400; // 0x0
		::Il2CppArray<::System::UInt64>* _serialToId; // 0x10
		::Il2CppArray<::miHoYo::HYG::Entities::EntityInterfaceComponent*>* _serialToEic; // 0x18
		::Il2CppArray<::miHoYo::HYG::Entities::EntityFastDataCache*>* _serialToData; // 0x20
		::System::Int32 _count; // 0x28
		::System::UInt32 _serial; // 0x2C
		::System::UInt32 _startSerial; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsMemoryAllocated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_GET_ISMEMORYALLOCATED_OFFSET))(this);
		}

		::System::Void AllocateMemory()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_ALLOCATEMEMORY_OFFSET))(this);
		}

		::System::Void FreeMemory()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_FREEMEMORY_OFFSET))(this);
		}

		::System::Boolean IsValid(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_ISVALID_OFFSET))(this, E3DD845DA34E2AFB);
		}

		::System::Int32 SerialToIndex(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_SERIALTOINDEX_OFFSET))(this, E3DD845DA34E2AFB);
		}

		::System::UInt32 Create(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_CREATE_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void Recreate(::System::UInt32 E3DD845DA34E2AFB, ::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_RECREATE_OFFSET))(this, E3DD845DA34E2AFB, F91819856C862CCF);
		}

		::System::Void Destroy(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_DESTROY_OFFSET))(this, E3DD845DA34E2AFB);
		}

		::System::Void RegisterEntityInterfaceComponent(::System::UInt32 E3DD845DA34E2AFB, ::miHoYo::HYG::Entities::EntityInterfaceComponent* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_REGISTERENTITYINTERFACECOMPONENT_OFFSET))(this, E3DD845DA34E2AFB, E840D415314A6831);
		}

		::System::Void UnregisterEntityInterfaceComponent(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_UNREGISTERENTITYINTERFACECOMPONENT_OFFSET))(this, E3DD845DA34E2AFB);
		}

		::System::Boolean TryGetEntityInterfaceComponent(::System::UInt32 E3DD845DA34E2AFB, ::miHoYo::HYG::Entities::EntityInterfaceComponent*& E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityInterfaceComponent*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_TRYGETENTITYINTERFACECOMPONENT_OFFSET))(this, E3DD845DA34E2AFB, E840D415314A6831);
		}

		::System::Boolean TryGetEntityFastDataCache(::System::UInt32 E3DD845DA34E2AFB, ::miHoYo::HYG::Entities::EntityFastDataCache*& F6F32CF7A4B970B5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityFastDataCache*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYBLOCK_TRYGETENTITYFASTDATACACHE_OFFSET))(this, E3DD845DA34E2AFB, F6F32CF7A4B970B5);
		}
	};
}
