#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A4EE3AD4EA1DF982.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentSpawnerName.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class A4A364162CE69FF1;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }

#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ENDACTIVETASKS_OFFSET UNITYSDK_OFFSET(0xCF33900)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_FINALIZECREATION_OFFSET UNITYSDK_OFFSET(0xCF34440)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_FINISHSPAWNING_OFFSET UNITYSDK_OFFSET(0xCF33520)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GETTEMPHANDLESFORACTIVETASK_OFFSET UNITYSDK_OFFSET(0xCF33FB0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_AGENT_OFFSET UNITYSDK_OFFSET(0xCF33680)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_EVENTHUB_OFFSET UNITYSDK_OFFSET(0xCF334B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_INCIDENTNAME_OFFSET UNITYSDK_OFFSET(0xCF32E40)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_INITIALIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xCF34E00)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0xCF34860)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xCF34870)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISSPAWNING_OFFSET UNITYSDK_OFFSET(0xCF34B60)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISUNINITIALIZING_OFFSET UNITYSDK_OFFSET(0xCF34880)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ONEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xCF32C00)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xCF33810)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SELECTEDSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xCF348A0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SPAWNERNAME_OFFSET UNITYSDK_OFFSET(0xCF34890)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SPAWNINGEVENTTAGS_OFFSET UNITYSDK_OFFSET(0xCF34C10)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_TASKHANDLE_OFFSET UNITYSDK_OFFSET(0xCF348C0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF32D20)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCF329B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET UNITYSDK_OFFSET(0xCF32C70)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GETDEBUGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCF348D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xCF33100)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xCF34C20)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xCF34790)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET UNITYSDK_OFFSET(0xCF335D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET UNITYSDK_OFFSET(0xCF34670)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xCF32E50)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xCF33EC0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xCF33E20)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xCF32FC0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONEVENTRECEIVEDIMPL_OFFSET UNITYSDK_OFFSET(0xCF34510)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONEXTERNALSPAWNINGREQUEST_OFFSET UNITYSDK_OFFSET(0xCF32B60)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONFINALIZINGCREATION_OFFSET UNITYSDK_OFFSET(0xCF32EF0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONINITIALIZING_OFFSET UNITYSDK_OFFSET(0xCF34B70)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONSPAWNINGEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xCF32A90)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONUNINITIALIZING_OFFSET UNITYSDK_OFFSET(0xCF33850)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_POSTSPAWNINGREQUEST_OFFSET UNITYSDK_OFFSET(0xCF34CD0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_REGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xCF331A0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_OFFSET UNITYSDK_OFFSET(0xCF33690)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SET_SELECTEDSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xCF32E30)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SET_SPAWNERNAME_OFFSET UNITYSDK_OFFSET(0xCF32B40)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SET_SPAWNINGEVENTTAGS_OFFSET UNITYSDK_OFFSET(0xCF32B50)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xCF34220)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_UNINITIALIZE_OFFSET UNITYSDK_OFFSET(0xCF34360)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_UNREGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xCF33B10)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER__CTOR_OFFSET UNITYSDK_OFFSET(0xCF334C0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentSpawner_TypeDefinitionIndex = 16855;

	class WorldIncidentSpawner : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _spawningEventTagsConfig; // 0x10
		::miHoYo::HYG::AI::WorldIncidentSpawnerName _SpawnerName_k__BackingField; // 0x18
		::System::String* _incidentName; // 0x28
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _onEventReceived; // 0x30
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>* _activeTasks; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _SpawningEventTags_k__BackingField; // 0x40
		::A4EE3AD4EA1DF982 _initializationContext; // 0x48
		::miHoYo::HYG::GameSceneIndex _SelectedSceneIndex_k__BackingField; // 0x60
		::System::UInt32 _taskHandle; // 0x78
		::System::Boolean _isSpawning; // 0x7C
		::System::Boolean _isUninitializing; // 0x7D
		::System::Boolean _isCreated; // 0x7E
		::System::Boolean _isInitialized; // 0x7F

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::A4EE3AD4EA1DF982& B48323973B7D31A2)
		{
			return ((::System::Void(*)(::PVOID, ::A4EE3AD4EA1DF982&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_INITIALIZE_OFFSET))(this, B48323973B7D31A2);
		}

		::System::Void OnSpawningEventTriggered(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONSPAWNINGEVENTTRIGGERED_OFFSET))(this, A4B9D9E250027540);
		}

		::System::Void set_SpawnerName(::miHoYo::HYG::AI::WorldIncidentSpawnerName E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentSpawnerName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SET_SPAWNERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SpawningEventTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SET_SPAWNINGEVENTTAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnExternalSpawningRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONEXTERNALSPAWNINGREQUEST_OFFSET))(this);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_OnEventReceived()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ONEVENTRECEIVED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTaskHandle miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_GenerateGameplayTaskHandle(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_SelectedSceneIndex(::miHoYo::HYG::GameSceneIndex E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SET_SELECTEDSCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_IncidentName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_INCIDENTNAME_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskBecomeDirtyForReplication(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET))(this, E97321418604C9E7);
		}

		::System::Boolean OnFinalizingCreation(::System::Object* E5BE35BBB031A5DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONFINALIZINGCREATION_OFFSET))(this, E5BE35BBB031A5DC);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_CanActivateTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET))(this);
		}

		::System::Void RegisterEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_REGISTEREVENTS_OFFSET))(this);
		}

		::System::Void FinishSpawning()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_FINISHSPAWNING_OFFSET))(this);
		}

		::A4A364162CE69FF1* get_EventHub()
		{
			return ((::A4A364162CE69FF1*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_EVENTHUB_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_ShouldBroadcastEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_Agent()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_AGENT_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneIndex SelectSceneForIncident()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_SELECTSCENEFORINCIDENT_OFFSET))(this);
		}

		::System::Void OnUninitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONUNINITIALIZING_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskInitialized(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskDeactivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void EndActiveTasks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ENDACTIVETASKS_OFFSET))(this);
		}

		::System::Void Uninitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_UNINITIALIZE_OFFSET))(this);
		}

		::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle> GetTempHandlesForActiveTask()
		{
			return ((::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GETTEMPHANDLESFORACTIVETASK_OFFSET))(this);
		}

		::System::Void FinalizeCreation(::System::Object* E5BE35BBB031A5DC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_FINALIZECREATION_OFFSET))(this, E5BE35BBB031A5DC);
		}

		::System::Void OnEventReceivedImpl(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONEVENTRECEIVEDIMPL_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskActivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::miHoYo::HYG::GameSceneAccessor miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SCENE_OFFSET))(this);
		}

		::System::Boolean get_IsCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISCREATED_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Boolean get_IsUninitializing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISUNINITIALIZING_OFFSET))(this);
		}

		::miHoYo::HYG::AI::WorldIncidentSpawnerName get_SpawnerName()
		{
			return ((::miHoYo::HYG::AI::WorldIncidentSpawnerName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SPAWNERNAME_OFFSET))(this);
		}

		::System::Boolean TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::miHoYo::HYG::GameSceneIndex get_SelectedSceneIndex()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SELECTEDSCENEINDEX_OFFSET))(this);
		}

		::System::UInt32 get_TaskHandle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_TASKHANDLE_OFFSET))(this);
		}

		::System::String* miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_GetDebugDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GETDEBUGDESCRIPTION_OFFSET))(this);
		}

		::System::Boolean get_IsSpawning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_ISSPAWNING_OFFSET))(this);
		}

		::System::Void OnInitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_ONINITIALIZING_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_SpawningEventTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SPAWNINGEVENTTAGS_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_SCENE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Void PostSpawningRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_POSTSPAWNINGREQUEST_OFFSET))(this);
		}

		::System::Void UnregisterEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_UNREGISTEREVENTS_OFFSET))(this);
		}

		::A4EE3AD4EA1DF982 get_InitializationContext()
		{
			return ((::A4EE3AD4EA1DF982(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNER_GET_INITIALIZATIONCONTEXT_OFFSET))(this);
		}
	};
}
