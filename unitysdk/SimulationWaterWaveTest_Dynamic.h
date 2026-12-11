#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationWaterWave.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define SIMULATIONWATERWAVETEST_DYNAMIC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA758220)
#define SIMULATIONWATERWAVETEST_DYNAMIC_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA758370)
#define SIMULATIONWATERWAVETEST_DYNAMIC_UPDATE_OFFSET UNITYSDK_OFFSET(0xA7572E0)
#define SIMULATIONWATERWAVETEST_DYNAMIC__CTOR_OFFSET UNITYSDK_OFFSET(0xA758580)

inline static constexpr unsigned int SimulationWaterWaveTest_Dynamic_TypeDefinitionIndex = 2897;

class SimulationWaterWaveTest_Dynamic : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Material* material; // 0x20
	::System::Int32 delayFrame; // 0x28
	::System::Int32 maxWaveNumber; // 0x2C
	::System::Single waveInterval; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* playerTrans; // 0x38
	::System::Single playerCenterOffset; // 0x40
	::SimulationWaterWave waveTemplate; // 0x44
	::System::Single waveSpeed_low; // 0x98
	::System::Single waveSpeed_high; // 0x9C
	::System::Single foamSpeed_low; // 0xA0
	::System::Single foamSpeed_high; // 0xA4
	::System::Boolean _EnableWaveFoamLighting; // 0xA8
	::System::Byte _padding1[0x7];
	::UnityEngine::Transform* _WaveFoamLightDir; // 0xB0
	::UnityEngine::Color _WaveFoamSkyboxColor; // 0xB8
	::System::Single _WaveFoamReflectPower; // 0xC8
	::System::Single _WaveFoamReflectScale; // 0xCC
	::UnityEngine::Color _WaveFoamReflectColor; // 0xD0
	::System::Single _WaveFoamSpecularPower; // 0xE0
	::System::Single _WaveFoamSpecularScale; // 0xE4
	::UnityEngine::Color _WaveFoamSpecularColor; // 0xE8
	::System::Single _WaveFoamSSSScale; // 0xF8
	::System::Single _WaveFoamNormalStrength; // 0xFC
	::UnityEngine::ComputeBuffer* waveBuffer; // 0x100
	::System::Collections::Generic::List_1<::SimulationWaterWave>* waves; // 0x108
	::UnityEngine::Vector3 prevGeneratePos; // 0x110

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWATERWAVETEST_DYNAMIC__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWATERWAVETEST_DYNAMIC_UPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWATERWAVETEST_DYNAMIC_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONWATERWAVETEST_DYNAMIC_ONENABLE_OFFSET))(this);
	}
};
