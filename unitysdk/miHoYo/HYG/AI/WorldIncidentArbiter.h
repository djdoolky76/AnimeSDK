#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EF71A43DDB083296.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentArbiterName.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/AA1F27BB0674C0D5.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

class A4A364162CE69FF1;
class A60270162FB71669;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableFactory; }

#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANADDPARTICIPANT_OFFSET UNITYSDK_OFFSET(0xA829F00)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANCELADDPARTICIPANTREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0xA82D840)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANCELREMOVEPARTICIPANTREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0xA82A220)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANREMOVEPARTICIPANT_OFFSET UNITYSDK_OFFSET(0xA82B750)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_COPYINITIALSTATESFROM_OFFSET UNITYSDK_OFFSET(0xA82A3B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ENDACTIVETASKS_OFFSET UNITYSDK_OFFSET(0xA82B090)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GETDEBUGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xA82C9F0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GETTEMPHANDLESFORACTIVETASK_OFFSET UNITYSDK_OFFSET(0xA82B2A0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ACTINGLOCATION_OFFSET UNITYSDK_OFFSET(0xA82C930)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ACTINGSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xA82C910)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_AGENT_OFFSET UNITYSDK_OFFSET(0xA82C900)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ARBITERNAME_OFFSET UNITYSDK_OFFSET(0xA82B510)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_BLACKBOARD_OFFSET UNITYSDK_OFFSET(0xA82A3A0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ENABLETICK_OFFSET UNITYSDK_OFFSET(0xA82CDD0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_EVENTHUB_OFFSET UNITYSDK_OFFSET(0xA82D4A0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_EVENTTAGS_OFFSET UNITYSDK_OFFSET(0xA82BC10)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_INCIDENTNAME_OFFSET UNITYSDK_OFFSET(0xA82BEF0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_INITIALIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xA82C8E0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xA82A080)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xA82AE00)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONADDPARTICIPANTREQUESTCOMPLETED_OFFSET UNITYSDK_OFFSET(0xA82BAE0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONBLACKBOARDBECOMEDIRTY_OFFSET UNITYSDK_OFFSET(0xA82D950)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xA82A8B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONREMOVEPARTICIPANTREQUESTCOMPLETED_OFFSET UNITYSDK_OFFSET(0xA829E80)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONSTOPREQUESTCOMPLETED_OFFSET UNITYSDK_OFFSET(0xA82AD80)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_POSITIONINACTINGSCENE_OFFSET UNITYSDK_OFFSET(0xA82D930)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_RUNNER_OFFSET UNITYSDK_OFFSET(0xA82A070)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xA82C110)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_TICKINTERVAL_OFFSET UNITYSDK_OFFSET(0xA82DB10)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA82D220)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA82BF00)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA82A450)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET UNITYSDK_OFFSET(0xA82D3F0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xA82A6D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xA82BE40)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xA82CD00)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET UNITYSDK_OFFSET(0xA82D160)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET UNITYSDK_OFFSET(0xA82D040)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xA82A810)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xA82A130)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xA82C010)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xA82AF50)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_GETBOARDWITHID_OFFSET UNITYSDK_OFFSET(0xA82D350)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_GETDEBUGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xA82C950)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_GETPRIMARYBOARD_OFFSET UNITYSDK_OFFSET(0xA82A300)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_HASWRITEACCESSTO_OFFSET UNITYSDK_OFFSET(0xA82BC20)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xA82BCD0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONADDPARTICIPANTREQUESTCOMPLETEDIMPL_OFFSET UNITYSDK_OFFSET(0xA82D4B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONEVENTRECEIVEDIMPL_OFFSET UNITYSDK_OFFSET(0xA82A5D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xA82BB60)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONINITIALIZING_OFFSET UNITYSDK_OFFSET(0xA82C150)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONREMOVEPARTICIPANTREQUESTCOMPLETEDIMPL_OFFSET UNITYSDK_OFFSET(0xA82D9C0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONSTOPREQUESTCOMPLETEDIMPL_OFFSET UNITYSDK_OFFSET(0xA82A770)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONTICK_OFFSET UNITYSDK_OFFSET(0xA82A090)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONUNINITIALIZING_OFFSET UNITYSDK_OFFSET(0xA82C510)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_POSTADDPARTICIPANTREQUEST_OFFSET UNITYSDK_OFFSET(0xA82B8B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_POSTREMOVEPARTICIPANTREQUEST_OFFSET UNITYSDK_OFFSET(0xA82B520)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_POSTSTOPREQUEST_OFFSET UNITYSDK_OFFSET(0xA82CDE0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_REGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xA82C1F0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_SET_ARBITERNAME_OFFSET UNITYSDK_OFFSET(0xA82D610)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_SET_EVENTTAGS_OFFSET UNITYSDK_OFFSET(0xA82DB20)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_TICK_OFFSET UNITYSDK_OFFSET(0xA82D620)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xA82AE10)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_UNINITIALIZE_OFFSET UNITYSDK_OFFSET(0xA82A930)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER_UNREGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xA82C5C0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITER__CTOR_OFFSET UNITYSDK_OFFSET(0xA82D740)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentArbiter_TypeDefinitionIndex = 3167;

	class WorldIncidentArbiter : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::WorldIncidentArbiterName _ArbiterName_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_2<::System::UInt32, ::System::Boolean>*>* _removeParticipantRequests; // 0x20
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*>* _activeTasks; // 0x28
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _eventTagsConfig; // 0x30
		::EF71A43DDB083296 _initializationContext; // 0x38
		::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::AI::WorldIncidentArbiter*>* _onBlackboardBecomeDirty; // 0x90
		::System::Action_2<::System::UInt32, ::System::Boolean>* _onAddParticipantRequestCompleted; // 0x98
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _onEventReceived; // 0xA0
		::System::Action_2<::System::UInt32, ::System::Boolean>* _onRemoveParticipantRequestCompleted; // 0xA8
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _EventTags_k__BackingField; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_2<::System::UInt32, ::System::Boolean>*>* _addParticipantRequests; // 0xB8
		::System::String* _incidentName; // 0xC0
		::System::Action* _onStopRequestCompleted; // 0xC8
		::System::UInt32 _taskHandle; // 0xD0
		::System::Single _timer; // 0xD4
		::System::Boolean _isInitialized; // 0xD8
		::System::Boolean _isUninitializing; // 0xD9
		::System::Boolean _wantsToBeStopped; // 0xDA
		::System::Boolean _enableTick; // 0xDB
		::System::Single _tickInterval; // 0xDC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER__CTOR_OFFSET))(this);
		}

		::System::Action_2<::System::UInt32, ::System::Boolean>* get_OnRemoveParticipantRequestCompleted()
		{
			return ((::System::Action_2<::System::UInt32, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONREMOVEPARTICIPANTREQUESTCOMPLETED_OFFSET))(this);
		}

		::System::Boolean CanAddParticipant(::System::UInt64 A3BECF9A3CC6A354, ::System::String* F93DC6E3B091AA3A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANADDPARTICIPANT_OFFSET))(this, A3BECF9A3CC6A354, F93DC6E3B091AA3A);
		}

		::System::Void OnTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONTICK_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskDeactivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void CancelRemoveParticipantRequestCallback(::System::UInt32 B6D29A0189112A97)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANCELREMOVEPARTICIPANTREQUESTCALLBACK_OFFSET))(this, B6D29A0189112A97);
		}

		::miHoYo::HYG::Blackboard* miHoYo_HYG_IBlackboardOwner_GetPrimaryBoard()
		{
			return ((::miHoYo::HYG::Blackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_GETPRIMARYBOARD_OFFSET))(this);
		}

		::System::Void CopyInitialStatesFrom(::miHoYo::HYG::AI::WorldIncidentArbiter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_COPYINITIALSTATESFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::miHoYo::HYG::AI::WorldIncidentArbiter* Instantiate(::miHoYo::HYG::Scripting::IHScriptVariableFactory* F81B27A41CD5536A)
		{
			return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_INSTANTIATE_OFFSET))(this, F81B27A41CD5536A);
		}

		::System::Void OnEventReceivedImpl(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONEVENTRECEIVEDIMPL_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_CanActivateTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET))(this);
		}

		::System::Void OnStopRequestCompletedImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONSTOPREQUESTCOMPLETEDIMPL_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskBecomeDirtyForReplication(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET))(this, E97321418604C9E7);
		}

		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_OnEventReceived()
		{
			return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONEVENTRECEIVED_OFFSET))(this);
		}

		::System::Void Uninitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_UNINITIALIZE_OFFSET))(this);
		}

		::System::Action* get_OnStopRequestCompleted()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONSTOPREQUESTCOMPLETED_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Boolean TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::System::Void EndActiveTasks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ENDACTIVETASKS_OFFSET))(this);
		}

		::miHoYo::HYG::AI::WorldIncidentArbiterName get_ArbiterName()
		{
			return ((::miHoYo::HYG::AI::WorldIncidentArbiterName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ARBITERNAME_OFFSET))(this);
		}

		::System::UInt32 PostRemoveParticipantRequest(::System::UInt64 A3BECF9A3CC6A354, ::System::Action_2<::System::UInt32, ::System::Boolean>* BD03FD58C417D71E)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_POSTREMOVEPARTICIPANTREQUEST_OFFSET))(this, A3BECF9A3CC6A354, BD03FD58C417D71E);
		}

		::System::Boolean CanRemoveParticipant(::System::UInt64 A3BECF9A3CC6A354)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANREMOVEPARTICIPANT_OFFSET))(this, A3BECF9A3CC6A354);
		}

		::System::UInt32 PostAddParticipantRequest(::System::UInt64 A3BECF9A3CC6A354, ::System::String* F93DC6E3B091AA3A, ::System::Action_2<::System::UInt32, ::System::Boolean>* BD03FD58C417D71E)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_POSTADDPARTICIPANTREQUEST_OFFSET))(this, A3BECF9A3CC6A354, F93DC6E3B091AA3A, BD03FD58C417D71E);
		}

		::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle> GetTempHandlesForActiveTask()
		{
			return ((::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GETTEMPHANDLESFORACTIVETASK_OFFSET))(this);
		}

		::System::Void OnEventTriggered(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONEVENTTRIGGERED_OFFSET))(this, A4B9D9E250027540);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_EventTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_EVENTTAGS_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_IBlackboardOwner_HasWriteAccessTo(::miHoYo::HYG::Blackboard* FA669A4912BADD60)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Blackboard*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_HASWRITEACCESSTO_OFFSET))(this, FA669A4912BADD60);
		}

		::System::Void miHoYo_HYG_IBlackboardOwner_MarkDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_MARKDIRTY_OFFSET))(this);
		}

		::miHoYo::HYG::Blackboard* get_Blackboard()
		{
			return ((::miHoYo::HYG::Blackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_BLACKBOARD_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::String* get_IncidentName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_INCIDENTNAME_OFFSET))(this);
		}

		::System::Void Initialize(::EF71A43DDB083296& B48323973B7D31A2)
		{
			return ((::System::Void(*)(::PVOID, ::EF71A43DDB083296&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_INITIALIZE_OFFSET))(this, B48323973B7D31A2);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskInitialized(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET))(this, E97321418604C9E7);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_SCENE_OFFSET))(this);
		}

		::System::Void OnInitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONINITIALIZING_OFFSET))(this);
		}

		::System::Void OnUninitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONUNINITIALIZING_OFFSET))(this);
		}

		::EF71A43DDB083296 get_InitializationContext()
		{
			return ((::EF71A43DDB083296(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_INITIALIZATIONCONTEXT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_Agent()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_AGENT_OFFSET))(this);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_INSTANCEID_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneIndex get_ActingSceneIndex()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ACTINGSCENEINDEX_OFFSET))(this);
		}

		::System::String* miHoYo_HYG_IBlackboardOwner_GetDebugDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_GETDEBUGDESCRIPTION_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SCENE_OFFSET))(this);
		}

		::System::Boolean get_EnableTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ENABLETICK_OFFSET))(this);
		}

		::System::Void PostStopRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_POSTSTOPREQUEST_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskActivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_ShouldBroadcastEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Blackboard* miHoYo_HYG_IBlackboardOwner_GetBoardWithId(::System::UInt32 B6126E2AEAEC7185)
		{
			return ((::miHoYo::HYG::Blackboard*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_IBLACKBOARDOWNER_GETBOARDWITHID_OFFSET))(this, B6126E2AEAEC7185);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTaskHandle miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_GenerateGameplayTaskHandle(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET))(this, E97321418604C9E7);
		}

		::A4A364162CE69FF1* get_EventHub()
		{
			return ((::A4A364162CE69FF1*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_EVENTHUB_OFFSET))(this);
		}

		::AA1F27BB0674C0D5 get_ActingLocation()
		{
			return ((::AA1F27BB0674C0D5(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ACTINGLOCATION_OFFSET))(this);
		}

		::System::Void RegisterEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_REGISTEREVENTS_OFFSET))(this);
		}

		::System::Action_2<::System::UInt32, ::System::Boolean>* get_OnAddParticipantRequestCompleted()
		{
			return ((::System::Action_2<::System::UInt32, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONADDPARTICIPANTREQUESTCOMPLETED_OFFSET))(this);
		}

		::System::Void OnAddParticipantRequestCompletedImpl(::System::UInt32 B6D29A0189112A97, ::System::Boolean F6CC9D0FD35D7C9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONADDPARTICIPANTREQUESTCOMPLETEDIMPL_OFFSET))(this, B6D29A0189112A97, F6CC9D0FD35D7C9E);
		}

		::System::Void set_ArbiterName(::miHoYo::HYG::AI::WorldIncidentArbiterName E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiterName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_SET_ARBITERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::A60270162FB71669* get_Runner()
		{
			return ((::A60270162FB71669*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_RUNNER_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void CancelAddParticipantRequestCallback(::System::UInt32 B6D29A0189112A97)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_CANCELADDPARTICIPANTREQUESTCALLBACK_OFFSET))(this, B6D29A0189112A97);
		}

		::System::String* GetDebugDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GETDEBUGDESCRIPTION_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::AI::WorldIncidentArbiter*> get_OnBlackboardBecomeDirty()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::AI::WorldIncidentArbiter*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_ONBLACKBOARDBECOMEDIRTY_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_PositionInActingScene()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_POSITIONINACTINGSCENE_OFFSET))(this);
		}

		::System::Void OnRemoveParticipantRequestCompletedImpl(::System::UInt32 B6D29A0189112A97, ::System::Boolean F6CC9D0FD35D7C9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_ONREMOVEPARTICIPANTREQUESTCOMPLETEDIMPL_OFFSET))(this, B6D29A0189112A97, F6CC9D0FD35D7C9E);
		}

		::System::Single get_TickInterval()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_GET_TICKINTERVAL_OFFSET))(this);
		}

		::System::Void set_EventTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_SET_EVENTTAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnregisterEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITER_UNREGISTEREVENTS_OFFSET))(this);
		}
	};
}
