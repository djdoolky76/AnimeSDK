#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationFishPoint;
class SimulationSet;
class SimulationStructureRunTime;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFISHSKINTEST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCA109F0)
#define SIMULATIONFISHSKINTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCA0E570)
#define SIMULATIONFISHSKINTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xCA0F110)
#define SIMULATIONFISHSKINTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCA10AF0)

inline static constexpr unsigned int SimulationFishSkinTest_TypeDefinitionIndex = 15231;

class SimulationFishSkinTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 debugIndex; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::MeshFilter* testFilter; // 0x28
	::UnityEngine::MeshRenderer* testRenderer; // 0x30
	::UnityEngine::SkinnedMeshRenderer* testSkinMeshRenderer; // 0x38
	::SimulationSet* simulationSet; // 0x40
	::System::Single forwardSpeed; // 0x48
	::System::Single angularSpeed; // 0x4C
	::SimulationStructureRunTime* runtimeStruct; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* bones; // 0x58
	::System::Collections::Generic::List_1<::SimulationFishPoint*>* points; // 0x60
	::UnityEngine::ComputeBuffer* matrixBuffer; // 0x68
	::UnityEngine::ComputeBuffer* standardSkinBuffer; // 0x70
	::System::Single span; // 0x78
	::System::Byte _padding1[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* previousPositions; // 0x80
	::UnityEngine::Mesh* sharedMesh; // 0x88
	::UnityEngine::Material* sharedMaterial; // 0x90
	::System::Single waveTile; // 0x98
	::System::Single waveScale; // 0x9C
	::System::Single waveSpeed; // 0xA0
	::System::Single wavePower; // 0xA4
	::System::Single waveThreshold; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHSKINTEST__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHSKINTEST_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHSKINTEST_UPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHSKINTEST_ONDISABLE_OFFSET))(this);
	}
};
