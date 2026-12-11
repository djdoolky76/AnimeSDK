#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MeshFilter; }

#define SIMULATIONCUBESPHERETEST_CUBETOSPHERE_OFFSET UNITYSDK_OFFSET(0xD483B70)
#define SIMULATIONCUBESPHERETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xD483DD0)
#define SIMULATIONCUBESPHERETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD484290)

inline static constexpr unsigned int SimulationCubeSphereTest_TypeDefinitionIndex = 18605;

class SimulationCubeSphereTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single scale; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::MeshFilter* filter; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCUBESPHERETEST__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 CubeToSphere(::UnityEngine::Vector3 A1602CC9D020D358)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONCUBESPHERETEST_CUBETOSPHERE_OFFSET))(this, A1602CC9D020D358);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCUBESPHERETEST_UPDATE_OFFSET))(this);
	}
};
