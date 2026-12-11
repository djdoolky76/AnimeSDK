#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineImpulseDefinition; }

#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEATPOSITIONWITHVELOCITY_OFFSET UNITYSDK_OFFSET(0xD885DC0)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEAT_OFFSET UNITYSDK_OFFSET(0xD885F60)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEWITHFORCE_OFFSET UNITYSDK_OFFSET(0xD885C70)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEWITHVELOCITY_OFFSET UNITYSDK_OFFSET(0xD87FEE0)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_1_OFFSET UNITYSDK_OFFSET(0xD885D20)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_2_OFFSET UNITYSDK_OFFSET(0xD886180)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET UNITYSDK_OFFSET(0xD885BC0)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD885E50)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE_RESET_OFFSET UNITYSDK_OFFSET(0xD885FB0)
#define CINEMACHINE_CINEMACHINEIMPULSESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD87FA40)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineImpulseSource_TypeDefinitionIndex = 57084;

	class CinemachineImpulseSource : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Cinemachine::CinemachineImpulseDefinition* m_ImpulseDefinition; // 0x20
		::UnityEngine::Vector3 m_DefaultVelocity; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE__CTOR_OFFSET))(this);
		}

		::System::Void GenerateImpulse(::System::Single AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Void GenerateImpulse_1(::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_1_OFFSET))(this, E46944FC060AAF25);
		}

		::System::Void GenerateImpulseAtPositionWithVelocity(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEATPOSITIONWITHVELOCITY_OFFSET))(this, E9B0D312D0999C8E, E46944FC060AAF25);
		}

		::System::Void GenerateImpulseWithVelocity(::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEWITHVELOCITY_OFFSET))(this, E46944FC060AAF25);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_ONVALIDATE_OFFSET))(this);
		}

		::System::Void GenerateImpulseAt(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEAT_OFFSET))(this, E9B0D312D0999C8E, E46944FC060AAF25);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_RESET_OFFSET))(this);
		}

		::System::Void GenerateImpulseWithForce(::System::Single AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSEWITHFORCE_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Void GenerateImpulse_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSESOURCE_GENERATEIMPULSE_2_OFFSET))(this);
		}
	};
}
