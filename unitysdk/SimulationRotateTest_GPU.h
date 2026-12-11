#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Transform; }

#define SIMULATIONROTATETEST_GPU_UPDATE_OFFSET UNITYSDK_OFFSET(0xADC53A0)
#define SIMULATIONROTATETEST_GPU__CTOR_OFFSET UNITYSDK_OFFSET(0xADC5380)

inline static constexpr unsigned int SimulationRotateTest_GPU_TypeDefinitionIndex = 5234;

class SimulationRotateTest_GPU : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single angle; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* rotate_dir; // 0x28
	::UnityEngine::Transform* rotate_origin; // 0x30
	::UnityEngine::Transform* point_old; // 0x38
	::UnityEngine::Transform* point_new; // 0x40
	::UnityEngine::ComputeShader* computeShader; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROTATETEST_GPU__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROTATETEST_GPU_UPDATE_OFFSET))(this);
	}
};
