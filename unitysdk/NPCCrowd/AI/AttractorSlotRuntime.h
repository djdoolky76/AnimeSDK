#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorGraphState.h"
#include "unitysdk/NPCCrowd/AI/AttractorSlotConfig.h"
#include "unitysdk/NPCCrowd/AI/EAttractorSlotState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/NPCCrowd/AI/ConditionContext.h"

namespace Foundation::Unreal { class FGameplayTagQuery; }
namespace NPCCrowd::AI { class AIActionRefItem; }
namespace NPCCrowd::AI { class AttractorGraphRuntime; }
namespace NPCCrowd::AI { class SpawnConfigForAttractor; }
namespace NPCCrowd::AI { class SpawnPointGroup; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_ADDACTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x11F149A0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_CHECKANGLES_OFFSET UNITYSDK_OFFSET(0x11F14F80)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_CLEARACTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0x11F14A00)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_GETACTIONREFITEM_OFFSET UNITYSDK_OFFSET(0x11F14940)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_HASBEHAVIOURS_OFFSET UNITYSDK_OFFSET(0x11F14CF0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_ISINCD_OFFSET UNITYSDK_OFFSET(0x11F137E0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_RANDOMSETENTERCD_OFFSET UNITYSDK_OFFSET(0x11F110F0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_REFRESHSPAWN_OFFSET UNITYSDK_OFFSET(0x11F105C0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_REGISTERSPAWN_OFFSET UNITYSDK_OFFSET(0x11F0DAE0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_SETCD_OFFSET UNITYSDK_OFFSET(0x11F14EA0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_SETSTATE_OFFSET UNITYSDK_OFFSET(0x11F14F00)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_STOPACTIONS_OFFSET UNITYSDK_OFFSET(0x11F14A70)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME_UNREGISTERSPAWN_OFFSET UNITYSDK_OFFSET(0x11F0DED0)
#define NPCCROWD_AI_ATTRACTORSLOTRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x11F0D3B0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorSlotRuntime_TypeDefinitionIndex = 85111;

	class AttractorSlotRuntime : public ::System::Object
	{
	public:
		::NPCCrowd::AI::AttractorGraphRuntime* GraphRun; // 0x10
		::NPCCrowd::AI::SpawnPointGroup* _groupConfig; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* ActionHandlers; // 0x20
		::NPCCrowd::AI::AttractorSlotConfig Config; // 0x28
		::Foundation::Unreal::FGameplayTagQuery* TagQuery; // 0xC0
		::NPCCrowd::AI::SpawnConfigForAttractor* _configForAttractor; // 0xC8
		::System::Int32 SpawnPointHandler; // 0xD0
		::UnityEngine::Quaternion Rotation; // 0xD4
		::NPCCrowd::AI::EAttractorSlotState SlotState; // 0xE4
		::System::Single CDTimer; // 0xE8
		::NPCCrowd::AI::AttractorGraphState GraphState; // 0xEC
		::System::Boolean Enabled; // 0xF0
		::System::Boolean CurClaimEntityIsSpawned; // 0xF1
		::System::Byte _padding0[0x2];
		::System::UInt32 ClaimEntityID; // 0xF4
		::UnityEngine::Vector3 Position; // 0xF8
		::System::Int32 Index; // 0x104

		::System::Void _ctor(::System::Int32 attractorHandler, ::System::Int32 index, ::NPCCrowd::AI::AttractorSlotConfig config, ::UnityEngine::Vector3 attachmentPosition, ::UnityEngine::Quaternion attachmentRotation)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::NPCCrowd::AI::AttractorSlotConfig, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME__CTOR_OFFSET))(this, attractorHandler, index, config, attachmentPosition, attachmentRotation);
		}

		::System::Collections::Generic::List_1<::NPCCrowd::AI::AIActionRefItem*>* GetActionRefItem(::NPCCrowd::AI::ConditionContext context)
		{
			return ((::System::Collections::Generic::List_1<::NPCCrowd::AI::AIActionRefItem*>*(*)(::PVOID, ::NPCCrowd::AI::ConditionContext))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_GETACTIONREFITEM_OFFSET))(this, context);
		}

		::System::Void AddActionHandler(::System::Int32 actionHandler)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_ADDACTIONHANDLER_OFFSET))(this, actionHandler);
		}

		::System::Void ClearActionHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_CLEARACTIONHANDLERS_OFFSET))(this);
		}

		::System::Void StopActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_STOPACTIONS_OFFSET))(this);
		}

		::System::Boolean HasBehaviours(::NPCCrowd::AI::ConditionContext context)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::ConditionContext))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_HASBEHAVIOURS_OFFSET))(this, context);
		}

		::System::Void RandomSetEnterCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_RANDOMSETENTERCD_OFFSET))(this);
		}

		::System::Boolean IsInCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_ISINCD_OFFSET))(this);
		}

		::System::Void SetCD(::System::Single cd)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_SETCD_OFFSET))(this, cd);
		}

		::System::Void SetState(::NPCCrowd::AI::EAttractorSlotState state)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::EAttractorSlotState))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_SETSTATE_OFFSET))(this, state);
		}

		::System::Void RefreshSpawn(::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_REFRESHSPAWN_OFFSET))(this, enable);
		}

		::System::Void RegisterSpawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_REGISTERSPAWN_OFFSET))(this);
		}

		::System::Void UnregisterSpawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_UNREGISTERSPAWN_OFFSET))(this);
		}

		static ::System::Boolean CheckAngles(::System::Single enterAngleLimitation, ::System::Single turnAngleLimitation, ::UnityEngine::Vector3 npcPosition, ::UnityEngine::Vector3 npcVelocity, ::UnityEngine::Vector3 slotPosition, ::UnityEngine::Quaternion slotRotation)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTRUNTIME_CHECKANGLES_OFFSET))(enterAngleLimitation, turnAngleLimitation, npcPosition, npcVelocity, slotPosition, slotRotation);
		}
	};
}
