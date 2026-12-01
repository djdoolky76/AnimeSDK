#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorBehavior.h"
#include "unitysdk/NPCCrowd/AI/AttractorFilterConfig.h"
#include "unitysdk/NPCCrowd/AI/PopulationTemplateRefItem.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Foundation::Unreal { class SerializableGameplayTagContainer; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define NPCCROWD_AI_ATTRACTORSLOTCONFIG_GETSLOTROTATION_OFFSET UNITYSDK_OFFSET(0x78A310)
#define NPCCROWD_AI_ATTRACTORSLOTCONFIG_GETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x78A1B0)
#define NPCCROWD_AI_ATTRACTORSLOTCONFIG_GETWORLDROTATION_OFFSET UNITYSDK_OFFSET(0x78A1F0)
#define NPCCROWD_AI_ATTRACTORSLOTCONFIG_RESETDATA_OFFSET UNITYSDK_OFFSET(0x78A0F0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorSlotConfig_TypeDefinitionIndex = 43910;

	struct alignas(8) AttractorSlotConfig
	{
		::System::String* name; // 0x10
		::UnityEngine::Vector3 position; // 0x18
		::UnityEngine::Quaternion rotation; // 0x24
		::System::Boolean ignoreRotation; // 0x34
		::System::Boolean useSlotForwardForAngle; // 0x35
		::System::Byte _padding0[0x2];
		::System::Single enterAngleLimitation; // 0x38
		::System::Single turnAngleLimitation; // 0x3C
		::NPCCrowd::AI::AttractorFilterConfig filter; // 0x40
		::Foundation::Unreal::SerializableGameplayTagContainer* activityTags; // 0x58
		::System::Int32 priority; // 0x60
		::System::Single cooldown; // 0x64
		::System::Single initCooldown; // 0x68
		::System::Single randomThreshold; // 0x6C
		::NPCCrowd::AI::AttractorBehavior behavior; // 0x70
		::System::Boolean spawnDefaultNPC; // 0x98
		::System::Boolean keepAttractorOnSpawn; // 0x99
		::System::Boolean keepActionTickOnSpawn; // 0x9A
		::System::Boolean useNpcSub; // 0x9B
		::NPCCrowd::AI::PopulationTemplateRefItem populationRef; // 0x9C
		::System::Int32 npcCommonTagID; // 0xA0
		::System::Int32 npcSubID; // 0xA4

		::System::Void ResetData(::UnityEngine::Transform* t)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTCONFIG_RESETDATA_OFFSET))(this, t);
		}

		::UnityEngine::Vector3 GetWorldPosition(::UnityEngine::Vector3 attachmentPosition, ::UnityEngine::Quaternion attachmentRotation)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTCONFIG_GETWORLDPOSITION_OFFSET))(this, attachmentPosition, attachmentRotation);
		}

		::UnityEngine::Quaternion GetWorldRotation(::UnityEngine::Quaternion attachmentRotation)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTCONFIG_GETWORLDROTATION_OFFSET))(this, attachmentRotation);
		}

		::UnityEngine::Quaternion GetSlotRotation(::UnityEngine::Quaternion slotRotation)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSLOTCONFIG_GETSLOTROTATION_OFFSET))(this, slotRotation);
		}
	};
}
