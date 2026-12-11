#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONPHYSICSTEST_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC136EB0)
#define SIMULATIONPHYSICSTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xC136E90)

inline static constexpr unsigned int SimulationPhysicsTest_TypeDefinitionIndex = 11679;

class SimulationPhysicsTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 length; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* trans; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPHYSICSTEST__CTOR_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPHYSICSTEST_FIXEDUPDATE_OFFSET))(this);
	}
};
