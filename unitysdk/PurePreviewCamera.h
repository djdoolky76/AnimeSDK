#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define PUREPREVIEWCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214EE740)
#define PUREPREVIEWCAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0x214EE940)
#define PUREPREVIEWCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x214EED80)

inline static constexpr unsigned int PurePreviewCamera_TypeDefinitionIndex = 100764;

class PurePreviewCamera : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single moveSpeed; // 0x18
	::System::Single lookSpeed; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PUREPREVIEWCAMERA__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PUREPREVIEWCAMERA_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PUREPREVIEWCAMERA_UPDATE_OFFSET))(this);
	}
};
