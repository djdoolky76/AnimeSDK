#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class SenseRangeConfig; }

#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DRANGE_ENSUREGROUNDPROJECTIONCAPACITY_OFFSET UNITYSDK_OFFSET(0x15EF21F0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DRANGE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x15EF4A50)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x15EF4C40)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PerceptionRuntime3DSubSystem_Realtime3DRange_TypeDefinitionIndex = 86508;

	class PerceptionRuntime3DSubSystem_Realtime3DRange : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector3>* GroundProjectionSamplePoints; // 0x10
		::Il2CppArray<::System::Single>* VisibleDistances; // 0x18
		::Il2CppArray<::UnityEngine::Vector3>* GroundProjectionGroundNormals; // 0x20
		::Il2CppArray<::UnityEngine::Vector3>* GroundProjectionGroundPoints; // 0x28
		::Il2CppArray<::System::Byte>* GroundProjectionGroundValidity; // 0x30
		::System::Single Top3DRaycast; // 0x38
		::System::Single GroundProjectionDistance; // 0x3C
		::System::Single GroundProjectionMeshSplitHeightThreshold; // 0x40
		::System::Int32 GroundProjectionCommandStartIndex; // 0x44
		::System::Single Radius; // 0x48
		::System::Int32 CommandStartIndex; // 0x4C
		::System::Single HalfAngleInDeg; // 0x50
		::System::Int32 GroundProjectionSampleCount; // 0x54
		::System::Single ActualAngleStep; // 0x58
		::System::Single MinForwardDot; // 0x5C
		::System::Single Bottom3DRaycast; // 0x60
		::System::Int32 SampleCount; // 0x64
		::System::Int32 GroundProjectionRadialSegmentCount; // 0x68
		::System::Boolean VisionEffectEnabled; // 0x6C
		::System::Boolean Enabled; // 0x6D
		::System::Boolean HasPotentialTargetThisScan; // 0x6E
		::System::Boolean UseMixedQueryThisScan; // 0x6F

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DRANGE__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::MoleMole::Config::SenseRangeConfig* config)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SenseRangeConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DRANGE_INITIALIZE_OFFSET))(this, config);
		}

		::System::Void EnsureGroundProjectionCapacity(::System::Int32 sampleCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DRANGE_ENSUREGROUNDPROJECTIONCAPACITY_OFFSET))(this, sampleCount);
		}
	};
}
