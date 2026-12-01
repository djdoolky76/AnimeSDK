#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace NPCCrowd::AI { class AttractorTriggerShape; }

#define NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_CONTAINS2D_OFFSET UNITYSDK_OFFSET(0x5C8170)
#define NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_CREATETRIGGERCONFIG_OFFSET UNITYSDK_OFFSET(0xF0947F0)
#define NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_GETWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x5C8120)
#define NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_GETWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x5C80A0)
#define NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_GETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x5C80E0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorTriggerConfig_TypeDefinitionIndex = 66357;

	struct alignas(8) AttractorTriggerConfig
	{
		::UnityEngine::Vector3 offset; // 0x10
		::UnityEngine::Quaternion rotation; // 0x1C
		::System::Byte _padding0[0x4];
		::NPCCrowd::AI::AttractorTriggerShape* shape; // 0x30
		::System::Boolean useLegacyWorldSpace; // 0x38

		/*
		static ::NPCCrowd::AI::AttractorTriggerConfig CreateTriggerConfig()
		{
			return ((::NPCCrowd::AI::AttractorTriggerConfig(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_CREATETRIGGERCONFIG_OFFSET))();
		}
		*/

		::UnityEngine::Matrix4x4 GetWorldMatrix(::UnityEngine::Vector3 attractorWorldPosition, ::UnityEngine::Quaternion attractorWorldRotation)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_GETWORLDMATRIX_OFFSET))(this, attractorWorldPosition, attractorWorldRotation);
		}

		::UnityEngine::Vector3 GetWorldPosition(::UnityEngine::Vector3 attractorWorldPosition, ::UnityEngine::Quaternion attractorWorldRotation)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_GETWORLDPOSITION_OFFSET))(this, attractorWorldPosition, attractorWorldRotation);
		}

		::UnityEngine::Bounds GetWorldBounds(::UnityEngine::Matrix4x4 triggerWorldMatrix)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_GETWORLDBOUNDS_OFFSET))(this, triggerWorldMatrix);
		}

		::System::Boolean Contains2D(::UnityEngine::Vector3 worldPosition, ::UnityEngine::Matrix4x4 worldToTrigger)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORTRIGGERCONFIG_CONTAINS2D_OFFSET))(this, worldPosition, worldToTrigger);
		}
	};
}
