#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

class SimulationFlowSky;
namespace UnityEngine { class Texture2D; }

#define SIMULATIONFLOWSKYSLOT_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xD53C3A0)
#define SIMULATIONFLOWSKYSLOT_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xD53BBD0)
#define SIMULATIONFLOWSKYSLOT_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD53C270)
#define SIMULATIONFLOWSKYSLOT_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xD53BAA0)
#define SIMULATIONFLOWSKYSLOT_REFRESH_OFFSET UNITYSDK_OFFSET(0xD53BD10)
#define SIMULATIONFLOWSKYSLOT_SAVE_OFFSET UNITYSDK_OFFSET(0xD53C080)
#define SIMULATIONFLOWSKYSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xD53C4D0)

inline static constexpr unsigned int SimulationFlowSkySlot_TypeDefinitionIndex = 19022;

class SimulationFlowSkySlot : public ::UnityEngine::MonoBehaviour
{
public:
	::SimulationFlowSky* prefab; // 0x20
	::SimulationFlowSky* flowSky; // 0x28
	::System::Single colorDissipate; // 0x30
	::System::Int32 starResolution; // 0x34
	::System::Single maxStarSpeed; // 0x38
	::System::Byte _padding0[0x4];
	::UnityEngine::Texture2D* turbulentTex; // 0x40
	::UnityEngine::Vector2 turbulentSpeed; // 0x48
	::UnityEngine::Vector2 turbulentTile; // 0x50
	::System::Single turbulentScale; // 0x58
	::System::Int32 starRadius_min; // 0x5C
	::System::Int32 starRadius_max; // 0x60
	::System::Single starIntensity_min; // 0x64
	::System::Single starIntensity_max; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYSLOT__CTOR_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYSLOT_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYSLOT_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYSLOT_REFRESH_OFFSET))(this);
	}

	::System::Void Save()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYSLOT_SAVE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYSLOT_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYSLOT_HANDLEDISABLE_OFFSET))(this);
	}
};
