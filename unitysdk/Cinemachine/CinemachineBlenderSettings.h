#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"

namespace System { class Object; }
namespace System { class String; }

#define CINEMACHINE_CINEMACHINEBLENDERSETTINGS_GETBLENDFORVIRTUALCAMERAS_OFFSET UNITYSDK_OFFSET(0xD87CF50)
#define CINEMACHINE_CINEMACHINEBLENDERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD87CF20)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineBlenderSettings_TypeDefinitionIndex = 57058;

	class CinemachineBlenderSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::System::Object*>* m_CustomBlends; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDERSETTINGS__CTOR_OFFSET))(this);
		}

		::Cinemachine::CinemachineBlendDefinition GetBlendForVirtualCameras(::System::String* A6EF7A6707724822, ::System::String* EAC7127F41B58013, ::Cinemachine::CinemachineBlendDefinition E335228343C07D62)
		{
			return ((::Cinemachine::CinemachineBlendDefinition(*)(::PVOID, ::System::String*, ::System::String*, ::Cinemachine::CinemachineBlendDefinition))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDERSETTINGS_GETBLENDFORVIRTUALCAMERAS_OFFSET))(this, A6EF7A6707724822, EAC7127F41B58013, E335228343C07D62);
		}
	};
}
