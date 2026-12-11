#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/QueryParameters.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/LowLevel/Unsafe/JobsUtility_JobScheduleParameters.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define UNITYENGINE_RAYCASTCOMMAND_SCHEDULEBATCH_1_OFFSET UNITYSDK_OFFSET(0x150D1260)
#define UNITYENGINE_RAYCASTCOMMAND_SCHEDULEBATCH_OFFSET UNITYSDK_OFFSET(0x150D0FF0)
#define UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D12C0)
#define UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_OFFSET UNITYSDK_OFFSET(0x150D11F0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x150D0FE0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x150D12D0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_FROM_OFFSET UNITYSDK_OFFSET(0x150D12B0)
#define UNITYENGINE_RAYCASTCOMMAND_SET_PHYSICSSCENE_OFFSET UNITYSDK_OFFSET(0x150D12E0)
#define UNITYENGINE_RAYCASTCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0x150D12F0)

namespace UnityEngine
{
	inline static constexpr unsigned int RaycastCommand_TypeDefinitionIndex = 60419;

	struct alignas(4) RaycastCommand
	{
		::UnityEngine::Vector3 _from_k__BackingField; // 0x10
		::UnityEngine::Vector3 _direction_k__BackingField; // 0x1C
		::UnityEngine::PhysicsScene _physicsScene_k__BackingField; // 0x28
		::System::Single _distance_k__BackingField; // 0x2C
		::UnityEngine::QueryParameters queryParameters; // 0x30

		::System::Void _ctor(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::QueryParameters A6E74D7932D5ECB9, ::System::Single A304563C19C0F5A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::QueryParameters, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND__CTOR_OFFSET))(this, F4191CE07968336A, EB43923D60F530A4, A6E74D7932D5ECB9, A304563C19C0F5A9);
		}

		::System::Void set_direction(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::Unity::Jobs::JobHandle ScheduleBatch(::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand> E8D4A9FA11B35C82, ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit> E85F03E480533AF4, ::System::Int32 A1F06E10E7D654D6, ::System::Int32 A5255F438C05C6AE, ::Unity::Jobs::JobHandle F864038C71A0311A)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand>, ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit>, ::System::Int32, ::System::Int32, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SCHEDULEBATCH_OFFSET))(E8D4A9FA11B35C82, E85F03E480533AF4, A1F06E10E7D654D6, A5255F438C05C6AE, F864038C71A0311A);
		}
		*/

		/*
		static ::Unity::Jobs::JobHandle ScheduleBatch_1(::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand> E8D4A9FA11B35C82, ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit> E85F03E480533AF4, ::System::Int32 A1F06E10E7D654D6, ::Unity::Jobs::JobHandle F864038C71A0311A)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand>, ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit>, ::System::Int32, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SCHEDULEBATCH_1_OFFSET))(E8D4A9FA11B35C82, E85F03E480533AF4, A1F06E10E7D654D6, F864038C71A0311A);
		}
		*/

		::System::Void set_from(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_FROM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Unity::Jobs::JobHandle ScheduleRaycastBatch(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F, ::PVOID E8D4A9FA11B35C82, ::System::Int32 B0A4F57248F92090, ::PVOID EA4F97DD668BF1E6, ::System::Int32 AF49177B509EBD39, ::System::Int32 A1F06E10E7D654D6, ::System::Int32 A5255F438C05C6AE)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_OFFSET))(ADEAA7EFA6EC9F9F, E8D4A9FA11B35C82, B0A4F57248F92090, EA4F97DD668BF1E6, AF49177B509EBD39, A1F06E10E7D654D6, A5255F438C05C6AE);
		}

		::System::Void set_distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void ScheduleRaycastBatch_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F, ::PVOID E8D4A9FA11B35C82, ::System::Int32 B0A4F57248F92090, ::PVOID EA4F97DD668BF1E6, ::System::Int32 AF49177B509EBD39, ::System::Int32 A1F06E10E7D654D6, ::System::Int32 A5255F438C05C6AE, ::Unity::Jobs::JobHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SCHEDULERAYCASTBATCH_INJECTED_OFFSET))(ADEAA7EFA6EC9F9F, E8D4A9FA11B35C82, B0A4F57248F92090, EA4F97DD668BF1E6, AF49177B509EBD39, A1F06E10E7D654D6, A5255F438C05C6AE, B8B007D6F7F41854);
		}

		::System::Void set_physicsScene(::UnityEngine::PhysicsScene E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::PhysicsScene))((::PBYTE)hIl2Cpp + UNITYENGINE_RAYCASTCOMMAND_SET_PHYSICSSCENE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
