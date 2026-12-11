#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineOrbitalTransposer_Heading_HeadingDefinition.h"
#include "unitysdk/System/ValueType.h"

#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_HEADING__CTOR_OFFSET UNITYSDK_OFFSET(0xD895230)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineOrbitalTransposer_Heading_TypeDefinitionIndex = 57124;

	struct alignas(4) CinemachineOrbitalTransposer_Heading
	{
		::Cinemachine::CinemachineOrbitalTransposer_Heading_HeadingDefinition m_Definition; // 0x10
		::System::Int32 m_VelocityFilterStrength; // 0x14
		::System::Single m_Bias; // 0x18

		::System::Void _ctor(::Cinemachine::CinemachineOrbitalTransposer_Heading_HeadingDefinition A2FAECD9014AD6F3, ::System::Int32 F03A9D24E8A3FAC9, ::System::Single A8B052A9CB6954B4)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineOrbitalTransposer_Heading_HeadingDefinition, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_HEADING__CTOR_OFFSET))(this, A2FAECD9014AD6F3, F03A9D24E8A3FAC9, A8B052A9CB6954B4);
		}
	};
}
