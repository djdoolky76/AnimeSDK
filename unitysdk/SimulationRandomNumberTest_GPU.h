#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class ComputeShader; }

#define SIMULATIONRANDOMNUMBERTEST_GPU_UPDATE_OFFSET UNITYSDK_OFFSET(0xC9353C0)
#define SIMULATIONRANDOMNUMBERTEST_GPU__CTOR_OFFSET UNITYSDK_OFFSET(0xC9353A0)

inline static constexpr unsigned int SimulationRandomNumberTest_GPU_TypeDefinitionIndex = 14928;

class SimulationRandomNumberTest_GPU : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single ramdonScale; // 0x20
	::UnityEngine::Vector2 randomTile; // 0x24
	::System::Byte _padding0[0x4];
	::UnityEngine::ComputeShader* computeShader; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONRANDOMNUMBERTEST_GPU__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONRANDOMNUMBERTEST_GPU_UPDATE_OFFSET))(this);
	}
};
