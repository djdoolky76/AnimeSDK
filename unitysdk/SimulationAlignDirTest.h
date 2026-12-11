#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONALIGNDIRTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA3EB700)
#define SIMULATIONALIGNDIRTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA3EB6E0)

inline static constexpr unsigned int SimulationAlignDirTest_TypeDefinitionIndex = 24803;

class SimulationAlignDirTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* segmentStart; // 0x20
	::UnityEngine::Transform* segmentEnd; // 0x28
	::UnityEngine::Transform* dirEnd; // 0x30
	::System::Single t; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONALIGNDIRTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONALIGNDIRTEST_UPDATE_OFFSET))(this);
	}
};
