#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/NetworkObjectAuthorityType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/Unity/IL2CPP/RuntimeServices/Il2CppRuntimeClassHandle.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG::Entities { class EntityFastDataCache; }
namespace miHoYo::HYG::Entities { class Entity_EntityFactory; }

#define MIHOYO_HYG_ENTITIES_ENTITY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB5E4600)
#define MIHOYO_HYG_ENTITIES_ENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0xB5E45B0)
#define MIHOYO_HYG_ENTITIES_ENTITY_FROM_OFFSET UNITYSDK_OFFSET(0xB5E7350)
#define MIHOYO_HYG_ENTITIES_ENTITY_GETEICCLASSHANDLE_OFFSET UNITYSDK_OFFSET(0xB5E4D70)
#define MIHOYO_HYG_ENTITIES_ENTITY_GETEICTYPE_OFFSET UNITYSDK_OFFSET(0xB5E4820)
#define MIHOYO_HYG_ENTITIES_ENTITY_GETENTITY_OFFSET UNITYSDK_OFFSET(0xB5E5980)
#define MIHOYO_HYG_ENTITIES_ENTITY_GETFACTORY_OFFSET UNITYSDK_OFFSET(0xB5E58C0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB5E49C0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0xB5E5EA0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTHORITYTYPE_OFFSET UNITYSDK_OFFSET(0xB5E4130)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0xB5E6DF0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTOSYNCVISUAL_OFFSET UNITYSDK_OFFSET(0xB5E6B20)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_AVATARSHAPETYPE_OFFSET UNITYSDK_OFFSET(0xB5E6320)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xB5E4FC0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_CLIENTLOCKEDPLAYERUID_OFFSET UNITYSDK_OFFSET(0xB5E6730)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xB5A1E40)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_DEBUGNAME_OFFSET UNITYSDK_OFFSET(0xB5E52B0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_EVENTENDPLAY_OFFSET UNITYSDK_OFFSET(0xB5E6460)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_FASTDATA_OFFSET UNITYSDK_OFFSET(0xB5E4C70)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_GUID_OFFSET UNITYSDK_OFFSET(0xB5E6940)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_HASAPPLIEDSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xB5E6F30)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_HASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xB5AD9E0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_HASBEGUNPLAY_OFFSET UNITYSDK_OFFSET(0xB5E4610)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xB5E7090)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCLIENTLOCKEDBYSELF_OFFSET UNITYSDK_OFFSET(0xB5E5D40)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCLIENTLOCKED_OFFSET UNITYSDK_OFFSET(0xB5E7550)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCREATEDBYSERVER_OFFSET UNITYSDK_OFFSET(0xB5E7860)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0xB5E51F0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISLOCKAUTHORITY_OFFSET UNITYSDK_OFFSET(0xB5E7700)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISSERVERLOCKED_OFFSET UNITYSDK_OFFSET(0xB5E5460)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xB5E5100)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_LOCKTARGETTYPEBITS_OFFSET UNITYSDK_OFFSET(0xB5E61B0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ONCLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xB5E5620)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ONRESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xB5E4270)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_ONSTARTRUNNINGASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xB5E49D0)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xB5E7260)
#define MIHOYO_HYG_ENTITIES_ENTITY_GET_SERVERLOCKEDPLAYERUID_OFFSET UNITYSDK_OFFSET(0xB5E4E60)
#define MIHOYO_HYG_ENTITIES_ENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5E6890)
#define MIHOYO_HYG_ENTITIES_ENTITY_ISEICEXACT_OFFSET UNITYSDK_OFFSET(0xB5E6950)
#define MIHOYO_HYG_ENTITIES_ENTITY_ISEICSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0xB5E5FE0)
#define MIHOYO_HYG_ENTITIES_ENTITY_ISEIC_1_OFFSET UNITYSDK_OFFSET(0xB592670)
#define MIHOYO_HYG_ENTITIES_ENTITY_ISEIC_OFFSET UNITYSDK_OFFSET(0xB5E4700)
#define MIHOYO_HYG_ENTITIES_ENTITY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB5E7180)
#define MIHOYO_HYG_ENTITIES_ENTITY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB5E5C60)
#define MIHOYO_HYG_ENTITIES_ENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB5E6C80)
#define MIHOYO_HYG_ENTITIES_ENTITY_TO_OFFSET UNITYSDK_OFFSET(0xB5E4510)
#define MIHOYO_HYG_ENTITIES_ENTITY_TRYGETENTITY_OFFSET UNITYSDK_OFFSET(0xB5E5A70)
#define MIHOYO_HYG_ENTITIES_ENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xB5E55C0)
#define MIHOYO_HYG_ENTITIES_ENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xB5E5970)
#define MIHOYO_HYG_ENTITIES_ENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB5E76B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int Entity_TypeDefinitionIndex = 8139;

	struct alignas(4) Entity
	{
		static ::miHoYo::HYG::Entities::Entity_EntityFactory** StaticGet_Factory()
		{
			return (::miHoYo::HYG::Entities::Entity_EntityFactory**)Il2CppClass::FromTypeDefinitionIndex(Entity_TypeDefinitionIndex)->GetStaticField(0x6038, 2);
		}
		static ::miHoYo::HYG::Entities::Entity* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Entities::Entity*)Il2CppClass::FromTypeDefinitionIndex(Entity_TypeDefinitionIndex)->GetStaticField(0x858, 1);
		}
		::System::UInt64 _guid; // 0x10
		::System::UInt32 _serial; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt64 FACD45542242DFC4, ::System::UInt32 E3DD845DA34E2AFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY__CTOR_OFFSET))(this, FACD45542242DFC4, E3DD845DA34E2AFB);
		}

		::miHoYo::HYG::NetworkObjectAuthorityType get_AuthorityType()
		{
			return ((::miHoYo::HYG::NetworkObjectAuthorityType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTHORITYTYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> get_OnRestoreStatesAndListenersForAuthorityGain()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ONRESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}
		*/

		::System::UInt64 To()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_TO_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_HasBegunPlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_HASBEGUNPLAY_OFFSET))(this);
		}

		::System::Boolean IsEic(::System::Type* A62F697A2F541D1F, ::System::Boolean ABFDC36C17C39A30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ISEIC_OFFSET))(this, A62F697A2F541D1F, ABFDC36C17C39A30);
		}

		::System::Type* GetEicType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GETEICTYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> get_OnStartRunningAsAuthority()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ONSTARTRUNNINGASAUTHORITY_OFFSET))(this);
		}
		*/

		::System::Boolean IsEic_1(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle A729875DF9D84702, ::System::Boolean ABFDC36C17C39A30)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ISEIC_1_OFFSET))(this, A729875DF9D84702, ABFDC36C17C39A30);
		}

		::miHoYo::HYG::Entities::EntityFastDataCache* get_FastData()
		{
			return ((::miHoYo::HYG::Entities::EntityFastDataCache*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_FASTDATA_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_CONFIGID_OFFSET))(this);
		}

		::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle GetEicClassHandle()
		{
			return ((::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GETEICCLASSHANDLE_OFFSET))(this);
		}

		::System::UInt32 get_ServerLockedPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_SERVERLOCKEDPLAYERUID_OFFSET))(this);
		}

		::AvatarType get_AvatarType()
		{
			return ((::AvatarType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_AVATARTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean get_IsCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCREATED_OFFSET))(this);
		}

		::System::String* get_DebugName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_DEBUGNAME_OFFSET))(this);
		}

		::System::Boolean get_IsServerLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISSERVERLOCKED_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> get_OnClearStatesAndListenersForAuthorityLoss()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ONCLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}
		*/

		static ::miHoYo::HYG::Entities::Entity_EntityFactory* GetFactory()
		{
			return ((::miHoYo::HYG::Entities::Entity_EntityFactory*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GETFACTORY_OFFSET))();
		}

		/*
		::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GETENTITY_OFFSET))(this, F91819856C862CCF);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Entities::Entity BF834F5665C88EA2, ::miHoYo::HYG::Entities::Entity E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean get_IsClientLockedBySelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCLIENTLOCKEDBYSELF_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTHORITYGROUPID_OFFSET))(this);
		}

		::System::Boolean IsEicSubclassOf(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ISEICSUBCLASSOF_OFFSET))(this, A729875DF9D84702);
		}

		::System::UInt32 get_LockTargetTypeBits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_LOCKTARGETTYPEBITS_OFFSET))(this);
		}

		::AvatarShapType get_AvatarShapeType()
		{
			return ((::AvatarShapType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_AVATARSHAPETYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason> get_EventEndPlay()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_EVENTENDPLAY_OFFSET))(this);
		}
		*/

		::System::UInt32 get_ClientLockedPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_CLIENTLOCKEDPLAYERUID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_GUID_OFFSET))(this);
		}

		::System::Boolean IsEicExact(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_ISEICEXACT_OFFSET))(this, A729875DF9D84702);
		}

		::System::Boolean get_AutoSyncVisual()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTOSYNCVISUAL_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Entities::Entity EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean get_HasAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_HASAUTHORITY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Boolean get_HasAppliedSnapShots()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_HASAPPLIEDSNAPSHOTS_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISACTIVE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Entities::Entity BF834F5665C88EA2, ::miHoYo::HYG::Entities::Entity E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_SCENE_OFFSET))(this);
		}

		::System::Void From(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_FROM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsClientLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCLIENTLOCKED_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsLockAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISLOCKAUTHORITY_OFFSET))(this);
		}

		::System::Boolean get_IsCreatedByServer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_GET_ISCREATEDBYSERVER_OFFSET))(this);
		}

		/*
		::System::Boolean TryGetEntity(::System::UInt64 F91819856C862CCF, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITY_TRYGETENTITY_OFFSET))(this, F91819856C862CCF, EE32B1CCBFAD5A5B);
		}
		*/
	};
}
