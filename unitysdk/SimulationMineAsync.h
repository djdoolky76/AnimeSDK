#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define SIMULATIONMINEASYNC__CTOR_OFFSET UNITYSDK_OFFSET(0xD1ECBA0)

inline static constexpr unsigned int SimulationMineAsync_TypeDefinitionIndex = 17608;

class SimulationMineAsync : public ::System::Object
{
public:
	::System::Action* callback; // 0x10
	::UnityEngine::GameObject* go; // 0x18
	::System::Int32 totalCount; // 0x20
	::System::Int32 remainCount; // 0x24
	::System::UInt32 id; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEASYNC__CTOR_OFFSET))(this);
	}
};
