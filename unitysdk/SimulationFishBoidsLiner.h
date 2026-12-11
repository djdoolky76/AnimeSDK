#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define SIMULATIONFISHBOIDSLINER_GENERATERANDOMPOINT_OFFSET UNITYSDK_OFFSET(0xB649ED0)
#define SIMULATIONFISHBOIDSLINER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB64A100)
#define SIMULATIONFISHBOIDSLINER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB648B60)
#define SIMULATIONFISHBOIDSLINER__CTOR_OFFSET UNITYSDK_OFFSET(0xB648B40)

inline static constexpr unsigned int SimulationFishBoidsLiner_TypeDefinitionIndex = 8310;

class SimulationFishBoidsLiner : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean drawInner; // 0x20
	::System::Boolean drawOuter; // 0x21
	::System::Boolean drawTarget; // 0x22
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 boundMin_outer; // 0x24
	::UnityEngine::Vector3 boundMax_outer; // 0x30
	::UnityEngine::Vector3 boundMin_inner; // 0x3C
	::UnityEngine::Vector3 boundMax_inner; // 0x48
	::System::Int32 fishNumber; // 0x54
	::System::Single accuracy; // 0x58
	::System::Single turnSpeed; // 0x5C
	::System::Single forwardSpeed; // 0x60
	::System::Single avoidStrength; // 0x64
	::System::Single detectDistance; // 0x68
	::System::Byte _padding1[0x4];
	::UnityEngine::GameObject* fishPrefab; // 0x70
	::System::Single maxSpeedRatio; // 0x78
	::System::Single span; // 0x7C
	::System::Single groupDistance; // 0x80
	::System::Single cohesionSpeed; // 0x84
	::System::Single seperateSpeed; // 0x88
	::System::Single alignSpeed; // 0x8C
	::System::Int32 cohesionIteration; // 0x90
	::System::Int32 seperateIteration; // 0x94
	::System::Int32 alignIteration; // 0x98
	::System::Byte _padding2[0x4];
	::Il2CppArray<::System::Object*>* fishes; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINER_UPDATE_OFFSET))(this);
	}

	::UnityEngine::Vector3 GenerateRandomPoint()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINER_GENERATERANDOMPOINT_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINER_ONENABLE_OFFSET))(this);
	}
};
