#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Cinemachine { class CinemachineFreeLook; }

#define MBSIGHTSEEINGCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xAEA7FC0)
#define MBSIGHTSEEINGCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAEA79E0)
#define MBSIGHTSEEINGCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA80D0)

inline static constexpr unsigned int MBSightseeingController_TypeDefinitionIndex = 5569;

class MBSightseeingController : public ::UnityEngine::MonoBehaviour
{
public:
	::Cinemachine::CinemachineFreeLook* cinemachineFreeLook; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBSIGHTSEEINGCONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBSIGHTSEEINGCONTROLLER_UPDATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBSIGHTSEEINGCONTROLLER_AWAKE_OFFSET))(this);
	}
};
