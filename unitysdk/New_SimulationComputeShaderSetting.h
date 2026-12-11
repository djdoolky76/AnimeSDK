#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationAttachedScriptRoot.h"

namespace UnityEngine { class ComputeShader; }

#define NEW_SIMULATIONCOMPUTESHADERSETTING_HASCONSTRAINENABLED_OFFSET UNITYSDK_OFFSET(0x8BA54C0)
#define NEW_SIMULATIONCOMPUTESHADERSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA54A0)

inline static constexpr unsigned int New_SimulationComputeShaderSetting_TypeDefinitionIndex = 20713;

class New_SimulationComputeShaderSetting : public ::New_SimulationAttachedScriptRoot
{
public:
	::UnityEngine::ComputeShader* cs_data_add_point; // 0x20
	::UnityEngine::ComputeShader* cs_data_add_string; // 0x28
	::UnityEngine::ComputeShader* cs_data_add_tripoint; // 0x30
	::UnityEngine::ComputeShader* cs_data_rewrite_point; // 0x38
	::UnityEngine::ComputeShader* cs_data_rewrite_string; // 0x40
	::UnityEngine::ComputeShader* cs_data_rewrite_tripoint; // 0x48
	::UnityEngine::ComputeShader* cs_data_enableDisable_init; // 0x50
	::UnityEngine::ComputeShader* cs_data_enableDisable_prepareEnable; // 0x58
	::UnityEngine::ComputeShader* cs_data_enableDisable_prepareDisable; // 0x60
	::UnityEngine::ComputeShader* cs_data_enableDisable_apply; // 0x68
	::UnityEngine::ComputeShader* cs_data_effect_init; // 0x70
	::UnityEngine::ComputeShader* cs_startup; // 0x78
	::UnityEngine::ComputeShader* cs_distanceAccumulate; // 0x80
	::UnityEngine::ComputeShader* cs_distanceAverage; // 0x88
	::UnityEngine::ComputeShader* cs_angularAccumulate; // 0x90
	::UnityEngine::ComputeShader* cs_angularAverage; // 0x98
	::UnityEngine::ComputeShader* cs_bendAccumulate; // 0xA0
	::UnityEngine::ComputeShader* cs_bendAverage; // 0xA8
	::UnityEngine::ComputeShader* cs_attenuation; // 0xB0
	::System::Boolean enableDistanceConstrain; // 0xB8
	::System::Byte _padding0[0x3];
	::System::Int32 distanceIteration; // 0xBC
	::System::Boolean enableAngularConstrain; // 0xC0
	::System::Byte _padding1[0x3];
	::System::Int32 angularIteration; // 0xC4
	::System::Boolean enableBendConstrain; // 0xC8
	::System::Byte _padding2[0x3];
	::System::Int32 bendIteration; // 0xCC
	::System::Boolean enableAttenuation; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCOMPUTESHADERSETTING__CTOR_OFFSET))(this);
	}

	::System::Boolean HasConstrainEnabled()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCOMPUTESHADERSETTING_HASCONSTRAINENABLED_OFFSET))(this);
	}
};
