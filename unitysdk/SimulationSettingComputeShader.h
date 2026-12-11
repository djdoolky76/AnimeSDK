#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class ComputeShader; }

#define SIMULATIONSETTINGCOMPUTESHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD2881A0)

inline static constexpr unsigned int SimulationSettingComputeShader_TypeDefinitionIndex = 17820;

class SimulationSettingComputeShader : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::ComputeShader* cs_init_pointData; // 0x20
	::UnityEngine::ComputeShader* cs_init_stringData; // 0x28
	::UnityEngine::ComputeShader* cs_init_tripointData; // 0x30
	::UnityEngine::ComputeShader* cs_init_simpleSkinData; // 0x38
	::UnityEngine::ComputeShader* cs_simulation_force_countdown; // 0x40
	::UnityEngine::ComputeShader* cs_simulation_startup; // 0x48
	::UnityEngine::ComputeShader* cs_simulation_distance_accumulate; // 0x50
	::UnityEngine::ComputeShader* cs_simulation_distance_average; // 0x58
	::UnityEngine::ComputeShader* cs_simulation_angular_accumulate; // 0x60
	::UnityEngine::ComputeShader* cs_simulation_angular_average; // 0x68
	::UnityEngine::ComputeShader* cs_simulation_bend_accumulate; // 0x70
	::UnityEngine::ComputeShader* cs_simulation_bend_average; // 0x78
	::UnityEngine::ComputeShader* cs_simulation_rotate_countdown; // 0x80
	::UnityEngine::ComputeShader* cs_simulation_rotate_execute; // 0x88
	::UnityEngine::ComputeShader* cs_simulation_collision_static; // 0x90
	::UnityEngine::ComputeShader* cs_simulation_adjustAxis; // 0x98
	::UnityEngine::ComputeShader* cs_simulation_fade; // 0xA0
	::UnityEngine::ComputeShader* cs_simulation_restoreOutputPosition; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETTINGCOMPUTESHADER__CTOR_OFFSET))(this);
	}
};
