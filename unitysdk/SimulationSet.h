#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SimulationCore;
class SimulationSettingCommon;
class SimulationSettingComputeShader;
class SimulationSettingPlayer;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class TextAsset; }

#define SIMULATIONSET_CREATECORE_OFFSET UNITYSDK_OFFSET(0xD2881D0)
#define SIMULATIONSET_RESET_OFFSET UNITYSDK_OFFSET(0xD2882B0)
#define SIMULATIONSET__CTOR_OFFSET UNITYSDK_OFFSET(0xD288400)

inline static constexpr unsigned int SimulationSet_TypeDefinitionIndex = 17823;

class SimulationSet : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Mesh* originMesh; // 0x20
	::UnityEngine::TextAsset* textAsset; // 0x28
	::SimulationSettingCommon* settingCommon; // 0x30
	::SimulationSettingComputeShader* settingComputeShader; // 0x38
	::System::Collections::Generic::List_1<::SimulationSettingPlayer*>* settingPlayers; // 0x40
	::System::Single simulationRadius; // 0x48
	::System::Single simulationStartFadeRadius; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSET__CTOR_OFFSET))(this);
	}

	::SimulationCore* CreateCore()
	{
		return ((::SimulationCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSET_CREATECORE_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSET_RESET_OFFSET))(this);
	}
};
