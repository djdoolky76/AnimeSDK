#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CharacterCustomizerSceneCameraControl_ViewDistanceMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/CharacterCustomizerSceneCameraData.h"

class CharacterCustomizerSceneCameraSettings;
namespace UnityEngine { class Transform; }

#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xB8EC670)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATEDISPLACEMENTFROMLOOKAT_OFFSET UNITYSDK_OFFSET(0xB8EC2F0)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATELOOKATPOINT_OFFSET UNITYSDK_OFFSET(0xB8EBB80)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATEVIEWDISTANCEDELTA_OFFSET UNITYSDK_OFFSET(0xB8ED2F0)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATEVIEWDISTANCE_OFFSET UNITYSDK_OFFSET(0xB8ED1D0)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_GETCAMERADATA_OFFSET UNITYSDK_OFFSET(0xB8EBCC0)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_INTRANSITION_OFFSET UNITYSDK_OFFSET(0xB8ED130)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_ONVIEWDISTANCEMODECHANGED_OFFSET UNITYSDK_OFFSET(0xB8EBDE0)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_START_OFFSET UNITYSDK_OFFSET(0xB8ED3B0)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8EC790)
#define CHARACTERCUSTOMIZERSCENECAMERACONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xB8ED2E0)

inline static constexpr unsigned int CharacterCustomizerSceneCameraControl_TypeDefinitionIndex = 9370;

class CharacterCustomizerSceneCameraControl : public ::System::Object
{
public:
	// static const ::System::Single MouseScrollToViewDistance; // 0x0
	::System::Single sensitivity; // 0x10
	::System::Single transitionTime; // 0x14
	::CharacterCustomizerSceneCameraControl_ViewDistanceMode _viewDistanceMode; // 0x18
	::System::Byte _padding0[0x4];
	::CharacterCustomizerSceneCameraSettings* _settings; // 0x20
	::UnityEngine::Transform* _lookAt; // 0x28
	::UnityEngine::Transform* _camera; // 0x30
	::System::Single _viewDistance; // 0x38
	::UnityEngine::Vector3 _lookAtPoint; // 0x3C
	::System::Single _elevationAngle; // 0x48
	::CharacterCustomizerSceneCameraControl_ViewDistanceMode _prevViewDistanceMode; // 0x4C
	::System::Boolean _inTransition; // 0x50
	::System::Byte _padding1[0x3];
	::System::Single _transitionTimer; // 0x54
	::UnityEngine::Vector3 _startPosition; // 0x58
	::UnityEngine::Vector3 _endPosition; // 0x64
	::UnityEngine::Vector3 _startLookAtPoint; // 0x70
	::UnityEngine::Vector3 _endLookAtPoint; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 CalculateLookAtPoint(::UnityEngine::Transform* B0425C345AF6340E, ::UnityEngine::Vector3 A9B543FB0CE9D405)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATELOOKATPOINT_OFFSET))(this, B0425C345AF6340E, A9B543FB0CE9D405);
	}

	::CharacterCustomizerSceneCameraData GetCameraData(::CharacterCustomizerSceneCameraControl_ViewDistanceMode FD0445F5C94FAE45)
	{
		return ((::CharacterCustomizerSceneCameraData(*)(::PVOID, ::CharacterCustomizerSceneCameraControl_ViewDistanceMode))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_GETCAMERADATA_OFFSET))(this, FD0445F5C94FAE45);
	}

	::System::Void OnViewDistanceModeChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_ONVIEWDISTANCEMODECHANGED_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_UPDATE_OFFSET))(this);
	}

	::UnityEngine::Vector3 CalculateCameraPosition(::UnityEngine::Vector3 B0425C345AF6340E, ::UnityEngine::Vector3 EE3558FAC995792F)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATECAMERAPOSITION_OFFSET))(this, B0425C345AF6340E, EE3558FAC995792F);
	}

	::System::Boolean InTransition()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_INTRANSITION_OFFSET))(this);
	}

	::System::Single CalculateViewDistance(::System::Single BCFC006A71591A28, ::System::Single B5765F02330EEB2A, ::System::Single FCBB1ECC59701F0E, ::System::Single F4166908BE084656)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATEVIEWDISTANCE_OFFSET))(this, BCFC006A71591A28, B5765F02330EEB2A, FCBB1ECC59701F0E, F4166908BE084656);
	}

	::UnityEngine::Vector3 CalculateDisplacementFromLookAt(::UnityEngine::Vector3 B0425C345AF6340E, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single FE7C3BBB82269F6C, ::System::Single A304563C19C0F5A9)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATEDISPLACEMENTFROMLOOKAT_OFFSET))(this, B0425C345AF6340E, EB43923D60F530A4, FE7C3BBB82269F6C, A304563C19C0F5A9);
	}

	::System::Single CalculateViewDistanceDelta(::System::Single BFD568AFC0CAA2BC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_CALCULATEVIEWDISTANCEDELTA_OFFSET))(this, BFD568AFC0CAA2BC);
	}

	::System::Void Start(::CharacterCustomizerSceneCameraSettings* A2EE92131F221271, ::UnityEngine::Transform* B0425C345AF6340E, ::UnityEngine::Transform* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::CharacterCustomizerSceneCameraSettings*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERACONTROL_START_OFFSET))(this, A2EE92131F221271, B0425C345AF6340E, F5E5245F24835D14);
	}
};
