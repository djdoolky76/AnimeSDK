#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationFishBoidsLinerGPU;
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class GameObject; }

#define SIMULATIONFISHBOIDSSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA399490)

inline static constexpr unsigned int SimulationFishBoidsSetting_TypeDefinitionIndex = 24726;

class SimulationFishBoidsSetting : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean execute; // 0x20
	::System::Boolean resetParameter; // 0x21
	::System::Byte _padding0[0x6];
	::UnityEngine::GameObject* fishPrefab; // 0x28
	::System::Single scale_min; // 0x30
	::System::Single scale_max; // 0x34
	::System::Single turnSpeed_min; // 0x38
	::System::Single turnSpeed_max; // 0x3C
	::System::Single forwardSpeed_min; // 0x40
	::System::Single forwardSpeed_max; // 0x44
	::System::Single avoidStrength; // 0x48
	::System::Byte _padding1[0x4];
	::Il2CppArray<::System::Single>* avoidDetectDistances; // 0x50
	::System::Single avoidTurnSpeedFactor_inside; // 0x58
	::System::Single avoidTurnSpeedFactor_outside; // 0x5C
	::System::Single avoidForwardSpeedFactor_inside; // 0x60
	::System::Single avoidForwardSpeedFactor_outside; // 0x64
	::System::Single span_min; // 0x68
	::System::Single span_max; // 0x6C
	::System::Single groupDistance_min; // 0x70
	::System::Single groupDistance_max; // 0x74
	::UnityEngine::Vector3 alignOffset_min; // 0x78
	::UnityEngine::Vector3 alignOffset_max; // 0x84
	::System::Single alignSpeed_min; // 0x90
	::System::Single alignSpeed_max; // 0x94
	::System::Single cohesionSpeed_min; // 0x98
	::System::Single cohesionSpeed_max; // 0x9C
	::System::Single seperateSpeed_min; // 0xA0
	::System::Single seperateSpeed_max; // 0xA4
	::System::Int32 alignIteration; // 0xA8
	::System::Int32 cohesionIteration; // 0xAC
	::System::Int32 seperateIteration; // 0xB0
	::System::Byte _padding2[0x4];
	::UnityEngine::ComputeShader* compute_align; // 0xB8
	::UnityEngine::ComputeShader* compute_cohensionAndSeperation; // 0xC0
	::UnityEngine::ComputeShader* compute_avoid; // 0xC8
	::UnityEngine::ComputeShader* compute_finishUp; // 0xD0
	::SimulationFishBoidsLinerGPU* copyTarget; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSSETTING__CTOR_OFFSET))(this);
	}
};
