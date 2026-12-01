#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/LowLevel/Unsafe/JobsUtility_JobScheduleParameters.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define UNITYENGINE_RAYCASTCOMMAND_SCHEDULEBATCH_OFFSET UNITYSDK_OFFSET(0x207AA670)
#define UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_INJECTED_OFFSET UNITYSDK_OFFSET(0x207AA810)
#define UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_OFFSET UNITYSDK_OFFSET(0x207AA7B0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x7834C0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x6D7080)
#define UNITYENGINE_RAYCASTCOMMAND_SET_FROM_OFFSET UNITYSDK_OFFSET(0x3965C0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x63FBB0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_MAXHITS_OFFSET UNITYSDK_OFFSET(0x8546F0)
#define UNITYENGINE_RAYCASTCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2610)

namespace UnityEngine
{
	inline static constexpr unsigned int RaycastCommand_TypeDefinitionIndex = 7823;

	struct alignas(4) RaycastCommand
	{
		::UnityEngine::Vector3 _from_k__BackingField; // 0x10
		::UnityEngine::Vector3 _direction_k__BackingField; // 0x1C
		::System::Single _distance_k__BackingField; // 0x28
		::System::Int32 _layerMask_k__BackingField; // 0x2C
		::System::Int32 _maxHits_k__BackingField; // 0x30

		::System::Void _ctor(::UnityEngine::Vector3 from, ::UnityEngine::Vector3 direction, ::System::Single distance, ::System::Int32 layerMask, ::System::Int32 maxHits)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND__CTOR_OFFSET))(this, from, direction, distance, layerMask, maxHits);
		}

		::System::Void set_from(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_FROM_OFFSET))(this, value);
		}

		::System::Void set_direction(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_DIRECTION_OFFSET))(this, value);
		}

		::System::Void set_distance(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_DISTANCE_OFFSET))(this, value);
		}

		::System::Void set_layerMask(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_LAYERMASK_OFFSET))(this, value);
		}

		::System::Void set_maxHits(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_MAXHITS_OFFSET))(this, value);
		}

		/*
		static ::Unity::Jobs::JobHandle ScheduleBatch(::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand> commands, ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit> results, ::System::Int32 minCommandsPerJob, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand>, ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit>, ::System::Int32, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SCHEDULEBATCH_OFFSET))(commands, results, minCommandsPerJob, dependsOn);
		}
		*/

		static ::Unity::Jobs::JobHandle ScheduleRaycastBatch(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& parameters, ::PVOID commands, ::System::Int32 commandLen, ::PVOID result, ::System::Int32 resultLen, ::System::Int32 minCommandsPerJob)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_OFFSET))(parameters, commands, commandLen, result, resultLen, minCommandsPerJob);
		}

		static ::System::Void ScheduleRaycastBatch_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& parameters, ::PVOID commands, ::System::Int32 commandLen, ::PVOID result, ::System::Int32 resultLen, ::System::Int32 minCommandsPerJob, ::Unity::Jobs::JobHandle& ret)
		{
			return ((::System::Void(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Int32, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_INJECTED_OFFSET))(parameters, commands, commandLen, result, resultLen, minCommandsPerJob, ret);
		}
	};
}
