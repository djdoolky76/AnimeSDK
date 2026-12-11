#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CINEMACHINE_UTILITY_DAMPER_DAMP_1_OFFSET UNITYSDK_OFFSET(0xD83FE10)
#define CINEMACHINE_UTILITY_DAMPER_DAMP_2_OFFSET UNITYSDK_OFFSET(0xD83F270)
#define CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET UNITYSDK_OFFSET(0xD83FDA0)

namespace Cinemachine::Utility
{
	inline static constexpr unsigned int Damper_TypeDefinitionIndex = 56962;

	class Damper : public ::System::Object
	{
	public:
		static ::System::Single Damp(::System::Single E821470AEB3B729A, ::System::Single EEE8B68D5B3A39AA, ::System::Single E137857F053F828C)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET))(E821470AEB3B729A, EEE8B68D5B3A39AA, E137857F053F828C);
		}

		static ::UnityEngine::Vector3 Damp_1(::UnityEngine::Vector3 E821470AEB3B729A, ::UnityEngine::Vector3 EEE8B68D5B3A39AA, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_DAMPER_DAMP_1_OFFSET))(E821470AEB3B729A, EEE8B68D5B3A39AA, E137857F053F828C);
		}

		static ::UnityEngine::Vector3 Damp_2(::UnityEngine::Vector3 E821470AEB3B729A, ::System::Single EEE8B68D5B3A39AA, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_DAMPER_DAMP_2_OFFSET))(E821470AEB3B729A, EEE8B68D5B3A39AA, E137857F053F828C);
		}
	};
}
