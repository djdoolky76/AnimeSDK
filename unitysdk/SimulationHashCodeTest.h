#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Mesh; }

#define SIMULATIONHASHCODETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xD519450)
#define SIMULATIONHASHCODETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD5194F0)

inline static constexpr unsigned int SimulationHashCodeTest_TypeDefinitionIndex = 18977;

class SimulationHashCodeTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Mesh* mesh; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONHASHCODETEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONHASHCODETEST_UPDATE_OFFSET))(this);
	}
};
