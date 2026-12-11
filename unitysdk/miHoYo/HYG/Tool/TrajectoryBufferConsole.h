#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tool/BasePoseSource.h"
#include "unitysdk/miHoYo/HYG/Tool/SteerInputMode.h"
#include "unitysdk/miHoYo/HYG/Tool/TrajectoryBufferDriver_SolveTiming.h"

namespace System { class Random; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Tool { class DemoLeashDriver; }
namespace miHoYo::HYG::Tool { class TrajectoryBufferDriver; }
namespace miHoYo::HYG::Tool { class TrajectoryBufferVisualizer; }

#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_DESPAWN_OFFSET UNITYSDK_OFFSET(0xB497EC0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_DRAWCIRCLE_OFFSET UNITYSDK_OFFSET(0xB499700)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GETSPAWNCOUNT_OFFSET UNITYSDK_OFFSET(0xB498C50)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GET_CHAIN_OFFSET UNITYSDK_OFFSET(0xB49AA70)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB49AF70)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GET_SPAWNEDCOUNT_OFFSET UNITYSDK_OFFSET(0xB49A2D0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB49ABC0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_PUSHPARAMETERSTO_OFFSET UNITYSDK_OFFSET(0xB49A120)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_PUSHPARAMETERS_OFFSET UNITYSDK_OFFSET(0xB499B00)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_RESPAWN_OFFSET UNITYSDK_OFFSET(0xB49AED0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_SPAWNONE_OFFSET UNITYSDK_OFFSET(0xB498D20)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_SPAWN_OFFSET UNITYSDK_OFFSET(0xB498280)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_STARTBENCHMARK_OFFSET UNITYSDK_OFFSET(0xB49A2F0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_START_OFFSET UNITYSDK_OFFSET(0xB49A600)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_STOPBENCHMARK_OFFSET UNITYSDK_OFFSET(0xB499950)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB49AAF0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB49A6B0)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferConsole_TypeDefinitionIndex = 7554;

	class TrajectoryBufferConsole : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* modelPrefab; // 0x20
		::UnityEngine::Vector3 spawnPosition; // 0x28
		::System::Single spawnScale; // 0x34
		::System::Boolean spawnOnStart; // 0x38
		::System::Boolean disableAnimator; // 0x39
		::System::Byte _padding0[0x6];
		::Il2CppArray<::System::String*>* chainKeyword; // 0x40
		::System::Boolean useBatchSpawn; // 0x48
		::System::Byte _padding1[0x3];
		::System::Int32 spawnCount; // 0x4C
		::System::Single spawnSpacing; // 0x50
		::System::Boolean randomizePerInstance; // 0x54
		::System::Byte _padding2[0x3];
		::System::Int32 randomSeed; // 0x58
		::System::Boolean disableVisualizerWhenBatch; // 0x5C
		::System::Byte _padding3[0x3];
		::System::Single cruiseSpeed; // 0x60
		::System::Single maxYawSpeed; // 0x64
		::System::Single angularSmooth; // 0x68
		::System::Single bankAngle; // 0x6C
		::System::Boolean lockToHorizontalPlane; // 0x70
		::System::Byte _padding4[0x3];
		::System::Single recordMinDistance; // 0x74
		::System::Single spacingScale; // 0x78
		::miHoYo::HYG::Tool::TrajectoryBufferDriver_SolveTiming solvePhase; // 0x7C
		::miHoYo::HYG::Tool::BasePoseSource basePoseSource; // 0x80
		::System::Single bendScale; // 0x84
		::System::Single jointStiffness; // 0x88
		::System::Single maxJointAngle; // 0x8C
		::miHoYo::HYG::Tool::SteerInputMode inputMode; // 0x90
		::System::Boolean useLeashDriver; // 0x94
		::System::Byte _padding5[0x3];
		::System::Single leashRadius; // 0x98
		::System::Single leashPeriod; // 0x9C
		::System::Single benchmarkWarmup; // 0xA0
		::System::Single benchmarkDuration; // 0xA4
		::System::String* benchmarkOutputDir; // 0xA8
		::System::Int32 liveTuneMaxCount; // 0xB0
		::System::Boolean showVisualizer; // 0xB4
		::System::Byte _padding6[0x3];
		::UnityEngine::Color trailColor; // 0xB8
		::UnityEngine::Color boneColor; // 0xC8
		::System::Single trailWidth; // 0xD8
		::System::Single boneWidth; // 0xDC
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _instances; // 0xE0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tool::TrajectoryBufferDriver*>* _chains; // 0xE8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tool::TrajectoryBufferVisualizer*>* _visualizers; // 0xF0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tool::DemoLeashDriver*>* _leashes; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE__CTOR_OFFSET))(this);
		}

		::System::Void Despawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_DESPAWN_OFFSET))(this);
		}

		::System::Void Spawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_SPAWN_OFFSET))(this);
		}

		::System::Int32 GetSpawnCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GETSPAWNCOUNT_OFFSET))(this);
		}

		static ::System::Void DrawCircle(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_DRAWCIRCLE_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		::System::Void StopBenchmark()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_STOPBENCHMARK_OFFSET))(this);
		}

		::System::Void PushParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_PUSHPARAMETERS_OFFSET))(this);
		}

		::System::Void SpawnOne(::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Boolean A645D600EC35B1B2, ::System::Random* F7A81C0E520F5F8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, ::System::Random*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_SPAWNONE_OFFSET))(this, A49D34EC4D431153, AF78CCBDE604A425, A645D600EC35B1B2, F7A81C0E520F5F8A);
		}

		::System::Int32 get_SpawnedCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GET_SPAWNEDCOUNT_OFFSET))(this);
		}

		::System::Void StartBenchmark()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_STARTBENCHMARK_OFFSET))(this);
		}

		::System::Void PushParametersTo(::miHoYo::HYG::Tool::TrajectoryBufferDriver* EAE1E02E4A8E7ADC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tool::TrajectoryBufferDriver*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_PUSHPARAMETERSTO_OFFSET))(this, EAE1E02E4A8E7ADC);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_START_OFFSET))(this);
		}

		::miHoYo::HYG::Tool::TrajectoryBufferDriver* get_Chain()
		{
			return ((::miHoYo::HYG::Tool::TrajectoryBufferDriver*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GET_CHAIN_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_UPDATE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Respawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_RESPAWN_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_Instance()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_GET_INSTANCE_OFFSET))(this);
		}
	};
}
