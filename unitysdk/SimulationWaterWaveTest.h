#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationWaterWave.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define SIMULATIONWATERWAVETEST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCEE1DA0)
#define SIMULATIONWATERWAVETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xCEE19E0)
#define SIMULATIONWATERWAVETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE19C0)

inline static constexpr unsigned int SimulationWaterWaveTest_TypeDefinitionIndex = 16709;

class SimulationWaterWaveTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Material* material; // 0x20
	::System::Collections::Generic::List_1<::SimulationWaterWave>* waves; // 0x28
	::UnityEngine::Transform* posTrans; // 0x30
	::UnityEngine::ComputeBuffer* waveBuffer; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWATERWAVETEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWATERWAVETEST_UPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWATERWAVETEST_ONDISABLE_OFFSET))(this);
	}
};
