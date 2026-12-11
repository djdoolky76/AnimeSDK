#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BehaviorComponent_ComponentOperationType.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/ManagedComponent.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class EntityFastDataCache; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ADD_CALLONCEBEFOREBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC785600)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ADD__CALLONCEBEFOREBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC7854A0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_BEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC7858F0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_BEGINREOBSERVATION_OFFSET UNITYSDK_OFFSET(0xC785810)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_DESTROYENTITY_1_OFFSET UNITYSDK_OFFSET(0xC785500)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xC7852F0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ENDOBSERVATION_OFFSET UNITYSDK_OFFSET(0xC7853C0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ENDPLAY_OFFSET UNITYSDK_OFFSET(0xC784770)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GETDEBUGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC784CD0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GETENTITY_OFFSET UNITYSDK_OFFSET(0xC784E80)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_ALLOWCREATEANDDESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xC7858E0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xC785740)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xC7849B0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_FASTDATA_OFFSET UNITYSDK_OFFSET(0xC785C80)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_HASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xC785720)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_HASBEGUNPLAY_OFFSET UNITYSDK_OFFSET(0xC7855F0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_OWNERDEBUGNAME_OFFSET UNITYSDK_OFFSET(0xC784D90)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC7855E0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xC785490)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_HASENTITY_1_OFFSET UNITYSDK_OFFSET(0xC785BB0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_HASENTITY_OFFSET UNITYSDK_OFFSET(0xC784DC0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC784C30)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC785760)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONBEGINREOBSERVATION_OFFSET UNITYSDK_OFFSET(0xC785250)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONENDOBSERVATION_OFFSET UNITYSDK_OFFSET(0xC784B90)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xC7846D0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_REMOVE_CALLONCEBEFOREBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC784F50)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_REMOVE__CALLONCEBEFOREBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC784850)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_SETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xC785040)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_SET_ALLOWCREATEANDDESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xC7849A0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYCREATEENTITY_2_OFFSET UNITYSDK_OFFSET(0xC784AA0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYCREATEENTITY_3_OFFSET UNITYSDK_OFFSET(0xC785A80)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYCREATEENTITY_OFFSET UNITYSDK_OFFSET(0xC7848B0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYGETENTITY_OFFSET UNITYSDK_OFFSET(0xC7849D0)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_VALIDATECOMPONENTOPERATION_OFFSET UNITYSDK_OFFSET(0xC785800)
#define MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC7849C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BehaviorComponent_TypeDefinitionIndex = 14160;

	class BehaviorComponent : public ::miHoYo::HYG::Entities::ManagedComponent
	{
	public:
		::miHoYo::HYG::Entities::EntityManagerCore* _entityManager; // 0x18
		::miHoYo::HYG::Entities::EntityFastDataCache* _fastData; // 0x20
		::System::Action* _callOnceBeforeBeginPlay; // 0x28
		::miHoYo::HYG::Entities::Entity _owner; // 0x30
		::System::Boolean _hasBegunPlay; // 0x40
		::System::Boolean _allowCreateAndDestroyEntity; // 0x41
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::GameSceneAccessor _scene; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void EndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void remove__callOnceBeforeBeginPlay(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_REMOVE__CALLONCEBEFOREBEGINPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryCreateEntity(::System::UInt64 F91819856C862CCF, ::System::Type* F0C215E54E7C6110, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Type*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYCREATEENTITY_OFFSET))(this, F91819856C862CCF, F0C215E54E7C6110, EE32B1CCBFAD5A5B);
		}

		::System::Void set_AllowCreateAndDestroyEntity(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_SET_ALLOWCREATEANDDESTROYENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::EntityManagerCore* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Boolean TryGetEntity(::System::UInt64 E2055CEB191B3CFA, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYGETENTITY_OFFSET))(this, E2055CEB191B3CFA, EE32B1CCBFAD5A5B);
		}

		::System::Boolean TryCreateEntity_2(::System::UInt64 F91819856C862CCF, ::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::EntityAuthoring*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYCREATEENTITY_2_OFFSET))(this, F91819856C862CCF, BA09019C228BCFC9, EE32B1CCBFAD5A5B);
		}

		::System::Void OnEndObservation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONENDOBSERVATION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* GetDebugDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GETDEBUGDESCRIPTION_OFFSET))(this);
		}

		::System::Boolean HasEntity(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_HASENTITY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 E2055CEB191B3CFA)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GETENTITY_OFFSET))(this, E2055CEB191B3CFA);
		}

		::System::Void remove_CallOnceBeforeBeginPlay(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_REMOVE_CALLONCEBEFOREBEGINPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetOwnerEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::EntityManagerCore* E2A68BFF96216418, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EntityManagerCore*, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_SETOWNERENTITY_OFFSET))(this, EE32B1CCBFAD5A5B, E2A68BFF96216418, E15E6FFE3340D730);
		}

		::System::Void OnBeginReObservation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONBEGINREOBSERVATION_OFFSET))(this);
		}

		::System::String* get_OwnerDebugName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_OWNERDEBUGNAME_OFFSET))(this);
		}

		::System::Boolean DestroyEntity(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_DESTROYENTITY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void EndObservation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ENDOBSERVATION_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_SCENE_OFFSET))(this);
		}

		::System::Void add__callOnceBeforeBeginPlay(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ADD__CALLONCEBEFOREBEGINPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DestroyEntity_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_DESTROYENTITY_1_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::miHoYo::HYG::Entities::Entity get_Owner()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_OWNER_OFFSET))(this);
		}

		::System::Boolean get_HasBegunPlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_HASBEGUNPLAY_OFFSET))(this);
		}

		::System::Void add_CallOnceBeforeBeginPlay(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ADD_CALLONCEBEFOREBEGINPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_HASAUTHORITY_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Boolean ValidateComponentOperation(::System::Type* E6FDB74765894C59, ::miHoYo::HYG::Entities::BehaviorComponent_ComponentOperationType F6EAAA4134E91601)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::Entities::BehaviorComponent_ComponentOperationType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_VALIDATECOMPONENTOPERATION_OFFSET))(this, E6FDB74765894C59, F6EAAA4134E91601);
		}

		::System::Void BeginReObservation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_BEGINREOBSERVATION_OFFSET))(this);
		}

		::System::Boolean get_AllowCreateAndDestroyEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_ALLOWCREATEANDDESTROYENTITY_OFFSET))(this);
		}

		::System::Void BeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_BEGINPLAY_OFFSET))(this);
		}

		::System::Boolean TryCreateEntity_3(::System::UInt64 F91819856C862CCF, ::System::UInt32 A798D77589A1327C, ::System::Type* F0C215E54E7C6110, ::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Type*, ::miHoYo::HYG::Entities::EntityAuthoring*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_TRYCREATEENTITY_3_OFFSET))(this, F91819856C862CCF, A798D77589A1327C, F0C215E54E7C6110, BA09019C228BCFC9, EE32B1CCBFAD5A5B);
		}

		::System::Boolean HasEntity_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_HASENTITY_1_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::miHoYo::HYG::Entities::EntityFastDataCache* get_FastData()
		{
			return ((::miHoYo::HYG::Entities::EntityFastDataCache*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIORCOMPONENT_GET_FASTDATA_OFFSET))(this);
		}
	};
}
