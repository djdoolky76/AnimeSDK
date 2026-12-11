#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONROTATETEST_CPU_UPDATE_OFFSET UNITYSDK_OFFSET(0xCCE7E40)
#define SIMULATIONROTATETEST_CPU__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE7E20)

inline static constexpr unsigned int SimulationRotateTest_CPU_TypeDefinitionIndex = 16032;

class SimulationRotateTest_CPU : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single angle; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* rotate_dir; // 0x28
	::UnityEngine::Transform* rotate_origin; // 0x30
	::UnityEngine::Transform* point_old; // 0x38
	::UnityEngine::Transform* point_new; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROTATETEST_CPU__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROTATETEST_CPU_UPDATE_OFFSET))(this);
	}
};
