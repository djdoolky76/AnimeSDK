#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONNORMALVIEWER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA986ED0)
#define SIMULATIONNORMALVIEWER__CTOR_OFFSET UNITYSDK_OFFSET(0xA9874B0)

inline static constexpr unsigned int SimulationNormalViewer_TypeDefinitionIndex = 3733;

class SimulationNormalViewer : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* go; // 0x20
	::System::Single length; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONNORMALVIEWER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONNORMALVIEWER_UPDATE_OFFSET))(this);
	}
};
