#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace Cinemachine { class CinemachineImpulseDefinition; }

#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GETSIGNAL_OFFSET UNITYSDK_OFFSET(0xD890930)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GET_SIGNALDURATION_OFFSET UNITYSDK_OFFSET(0xD890910)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD88FC00)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineImpulseDefinition_SignalSource_TypeDefinitionIndex = 57107;

	class CinemachineImpulseDefinition_SignalSource : public ::System::Object
	{
	public:
		::Cinemachine::CinemachineImpulseDefinition* m_Def; // 0x10
		::UnityEngine::Vector3 m_Velocity; // 0x18

		::System::Void _ctor(::Cinemachine::CinemachineImpulseDefinition* A2FAECD9014AD6F3, ::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineImpulseDefinition*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE__CTOR_OFFSET))(this, A2FAECD9014AD6F3, E46944FC060AAF25);
		}

		::System::Single get_SignalDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GET_SIGNALDURATION_OFFSET))(this);
		}

		::System::Void GetSignal(::System::Single E4780561C6B7687F, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GETSIGNAL_OFFSET))(this, E4780561C6B7687F, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}
	};
}
