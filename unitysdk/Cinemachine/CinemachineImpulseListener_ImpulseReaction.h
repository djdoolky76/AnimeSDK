#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace Cinemachine { class NoiseSettings; }

#define CINEMACHINE_CINEMACHINEIMPULSELISTENER_IMPULSEREACTION_GETREACTION_OFFSET UNITYSDK_OFFSET(0xD8A84F0)
#define CINEMACHINE_CINEMACHINEIMPULSELISTENER_IMPULSEREACTION_RESEED_OFFSET UNITYSDK_OFFSET(0xD8A8D50)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineImpulseListener_ImpulseReaction_TypeDefinitionIndex = 57162;

	struct alignas(8) CinemachineImpulseListener_ImpulseReaction
	{
		::Cinemachine::NoiseSettings* m_SecondaryNoise; // 0x10
		::System::Single m_AmplitudeGain; // 0x18
		::System::Single m_FrequencyGain; // 0x1C
		::System::Single m_Duration; // 0x20
		::System::Single m_CurrentAmount; // 0x24
		::System::Single m_CurrentTime; // 0x28
		::System::Single m_CurrentDamping; // 0x2C
		::System::Boolean m_Initialized; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 m_NoiseOffsets; // 0x34

		::System::Void ReSeed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSELISTENER_IMPULSEREACTION_RESEED_OFFSET))(this);
		}

		::System::Boolean GetReaction(::System::Single E137857F053F828C, ::UnityEngine::Vector3 BA2702E792CEBE5C, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSELISTENER_IMPULSEREACTION_GETREACTION_OFFSET))(this, E137857F053F828C, BA2702E792CEBE5C, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}
	};
}
