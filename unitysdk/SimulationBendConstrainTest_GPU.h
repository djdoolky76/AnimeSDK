#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Transform; }

#define SIMULATIONBENDCONSTRAINTEST_GPU_ANGLETODIR_OFFSET UNITYSDK_OFFSET(0xB8EED90)
#define SIMULATIONBENDCONSTRAINTEST_GPU_DIRTOANGLE_OFFSET UNITYSDK_OFFSET(0xB8F0380)
#define SIMULATIONBENDCONSTRAINTEST_GPU_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8EEE80)
#define SIMULATIONBENDCONSTRAINTEST_GPU__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F0460)

inline static constexpr unsigned int SimulationBendConstrainTest_GPU_TypeDefinitionIndex = 9380;

class SimulationBendConstrainTest_GPU : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean anchored0; // 0x20
	::System::Boolean anchored2; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single mass0; // 0x24
	::System::Single mass2; // 0x28
	::System::Single restAngle; // 0x2C
	::UnityEngine::Transform* point0; // 0x30
	::UnityEngine::Transform* point1; // 0x38
	::UnityEngine::Transform* point2; // 0x40
	::UnityEngine::ComputeShader* computeShader; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBENDCONSTRAINTEST_GPU__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 AngleToDir(::System::Single F94EBBF50F4E7D67)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONBENDCONSTRAINTEST_GPU_ANGLETODIR_OFFSET))(F94EBBF50F4E7D67);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBENDCONSTRAINTEST_GPU_UPDATE_OFFSET))(this);
	}

	static ::System::Single DirToAngle(::UnityEngine::Vector3 BCE7ABB9696C7107)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONBENDCONSTRAINTEST_GPU_DIRTOANGLE_OFFSET))(BCE7ABB9696C7107);
	}
};
