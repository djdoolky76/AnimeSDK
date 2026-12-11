#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Cinemachine { class CinemachineFreeLook; }
namespace UnityEngine { class Transform; }

#define CAMERATESTCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x9897C20)
#define CAMERATESTCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x9897820)
#define CAMERATESTCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x98977F0)

inline static constexpr unsigned int CameraTestController_TypeDefinitionIndex = 21960;

class CameraTestController : public ::UnityEngine::MonoBehaviour
{
public:
	::Cinemachine::CinemachineFreeLook* cam; // 0x20
	::UnityEngine::Transform* lookAt; // 0x28
	::System::Single targetAxisY; // 0x30
	::System::Single direction; // 0x34
	::System::Single angularSpeed; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERATESTCONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERATESTCONTROLLER_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERATESTCONTROLLER_START_OFFSET))(this);
	}
};
