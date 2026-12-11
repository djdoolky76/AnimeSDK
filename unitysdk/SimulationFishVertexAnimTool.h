#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MeshRenderer; }

#define SIMULATIONFISHVERTEXANIMTOOL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA565640)
#define SIMULATIONFISHVERTEXANIMTOOL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA564920)
#define SIMULATIONFISHVERTEXANIMTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA564D30)
#define SIMULATIONFISHVERTEXANIMTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA564D10)

inline static constexpr unsigned int SimulationFishVertexAnimTool_TypeDefinitionIndex = 25291;

class SimulationFishVertexAnimTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single scale; // 0x20
	::System::Single speed; // 0x24
	::System::Single borderStart; // 0x28
	::System::Single borderEnd; // 0x2C
	::System::Single tile; // 0x30
	::System::Single verRotation; // 0x34
	::System::Single horRotation; // 0x38
	::System::Single yawOffset; // 0x3C
	::System::Single yawRotation; // 0x40
	::System::Single sideOffset; // 0x44
	::UnityEngine::MeshRenderer* meshRenderer; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHVERTEXANIMTOOL__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHVERTEXANIMTOOL_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHVERTEXANIMTOOL_UPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHVERTEXANIMTOOL_ONDISABLE_OFFSET))(this);
	}
};
