#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityFastDataCache; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class Entity_EntityBlock; }

#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ALLOCATEBLOCK_OFFSET UNITYSDK_OFFSET(0xB5E8570)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xB5E7C70)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_DESTROY_OFFSET UNITYSDK_OFFSET(0xB5E80D0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_FREEBLOCK_OFFSET UNITYSDK_OFFSET(0xB5E8A00)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_GETBLOCKANDBLOCKSERIAL_OFFSET UNITYSDK_OFFSET(0xB5E8C60)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xB5E7BB0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISBLOCKIDVALID_OFFSET UNITYSDK_OFFSET(0xB5E8C50)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISCREATED_OFFSET UNITYSDK_OFFSET(0xB5E7A70)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISVALID_OFFSET UNITYSDK_OFFSET(0xB5E7AF0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_RECREATE_OFFSET UNITYSDK_OFFSET(0xB5E7E70)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_REGISTERENTITYINTERFACECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB5E81B0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_SERIALTOBLOCKID_OFFSET UNITYSDK_OFFSET(0xB5E8CB0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_SERIALTOBLOCKSERIAL_OFFSET UNITYSDK_OFFSET(0xB5E8CC0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_TRYGETENTITYFASTDATACACHE_OFFSET UNITYSDK_OFFSET(0xB5E84C0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_TRYGETENTITYINTERFACECOMPONENT_1_OFFSET UNITYSDK_OFFSET(0xB5E8400)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_TRYGETENTITYINTERFACECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB5E8340)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_UNREGISTERENTITYINTERFACECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB5E8290)
#define MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xB5E79A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int Entity_EntityFactory_TypeDefinitionIndex = 8137;

	class Entity_EntityFactory : public ::System::Object
	{
	public:
		// static const ::System::Int32 InvalidBlockId = -0x1; // 0x0
		// static const ::System::Int32 BlockIndexBitCount = 0x4; // 0x0
		// static const ::System::Int32 SerialBitCount = 0x1C; // 0x0
		// static const ::System::Int32 MaxBlockCount = 0x10; // 0x0
		// static const ::System::UInt32 BlockIndexMask = 0xF0000000; // 0x0
		// static const ::System::UInt32 BlockSerialMask = 0xFFFFFFF; // 0x0
		::Il2CppArray<::System::Object*>* _blocks; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY__CTOR_OFFSET))(this);
		}

		::System::Boolean IsCreated(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISCREATED_OFFSET))(this, E3DD845DA34E2AFB);
		}

		::System::Boolean IsValid(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISVALID_OFFSET))(this, E3DD845DA34E2AFB);
		}

		::System::Boolean IsActive(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISACTIVE_OFFSET))(this, E3DD845DA34E2AFB);
		}

		::miHoYo::HYG::Entities::Entity Create(::System::Int32 EE871C88D5BC8500, ::System::UInt64 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_CREATE_OFFSET))(this, EE871C88D5BC8500, F91819856C862CCF);
		}

		::System::Void Recreate(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_RECREATE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void Destroy(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_DESTROY_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void RegisterEntityInterfaceComponent(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::EntityInterfaceComponent* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_REGISTERENTITYINTERFACECOMPONENT_OFFSET))(this, EE32B1CCBFAD5A5B, E840D415314A6831);
		}

		::System::Void UnregisterEntityInterfaceComponent(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_UNREGISTERENTITYINTERFACECOMPONENT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Boolean TryGetEntityInterfaceComponent(::System::UInt32 E3DD845DA34E2AFB, ::miHoYo::HYG::Entities::EntityInterfaceComponent*& E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityInterfaceComponent*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_TRYGETENTITYINTERFACECOMPONENT_OFFSET))(this, E3DD845DA34E2AFB, E840D415314A6831);
		}

		::System::Boolean TryGetEntityInterfaceComponent_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::EntityInterfaceComponent*& E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EntityInterfaceComponent*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_TRYGETENTITYINTERFACECOMPONENT_1_OFFSET))(this, EE32B1CCBFAD5A5B, E840D415314A6831);
		}

		::System::Boolean TryGetEntityFastDataCache(::System::UInt32 E3DD845DA34E2AFB, ::miHoYo::HYG::Entities::EntityFastDataCache*& F6F32CF7A4B970B5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityFastDataCache*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_TRYGETENTITYFASTDATACACHE_OFFSET))(this, E3DD845DA34E2AFB, F6F32CF7A4B970B5);
		}

		::System::Int32 AllocateBlock()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ALLOCATEBLOCK_OFFSET))(this);
		}

		::System::Void FreeBlock(::System::Int32 EE871C88D5BC8500)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_FREEBLOCK_OFFSET))(this, EE871C88D5BC8500);
		}

		::System::Boolean IsBlockIdValid(::System::Int32 EE871C88D5BC8500)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_ISBLOCKIDVALID_OFFSET))(this, EE871C88D5BC8500);
		}

		::System::Void GetBlockAndBlockSerial(::System::UInt32 E3DD845DA34E2AFB, ::miHoYo::HYG::Entities::Entity_EntityBlock*& F4CE6AF6A840A203, ::System::UInt32& E788AF2524B37298)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity_EntityBlock*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_GETBLOCKANDBLOCKSERIAL_OFFSET))(this, E3DD845DA34E2AFB, F4CE6AF6A840A203, E788AF2524B37298);
		}

		static ::System::Int32 SerialToBlockId(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_SERIALTOBLOCKID_OFFSET))(E3DD845DA34E2AFB);
		}

		static ::System::UInt32 SerialToBlockSerial(::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ENTITYFACTORY_SERIALTOBLOCKSERIAL_OFFSET))(E3DD845DA34E2AFB);
		}
	};
}
