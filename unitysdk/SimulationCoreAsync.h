#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONCOREASYNC__CTOR_OFFSET UNITYSDK_OFFSET(0x86B9E00)

inline static constexpr unsigned int SimulationCoreAsync_TypeDefinitionIndex = 1926;

class SimulationCoreAsync : public ::System::Object
{
public:
	::UnityEngine::GameObject* go; // 0x10
	::UnityEngine::Vector3 scale; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREASYNC__CTOR_OFFSET))(this);
	}
};
