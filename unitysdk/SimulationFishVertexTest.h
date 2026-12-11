#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MeshRenderer; }

#define SIMULATIONFISHVERTEXTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xB21A910)
#define SIMULATIONFISHVERTEXTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB21AA50)

inline static constexpr unsigned int SimulationFishVertexTest_TypeDefinitionIndex = 6724;

class SimulationFishVertexTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single speed; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::MeshRenderer* meshRenderer; // 0x28
	::System::Single timer; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHVERTEXTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHVERTEXTEST_UPDATE_OFFSET))(this);
	}
};
