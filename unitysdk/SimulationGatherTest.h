#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define SIMULATIONGATHERTEST_TEST_OFFSET UNITYSDK_OFFSET(0xA8843D0)
#define SIMULATIONGATHERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA8843B0)

inline static constexpr unsigned int SimulationGatherTest_TypeDefinitionIndex = 3348;

class SimulationGatherTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single duration; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* trans; // 0x28
	::UnityEngine::GameObject* go; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERTEST__CTOR_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERTEST_TEST_OFFSET))(this);
	}
};
