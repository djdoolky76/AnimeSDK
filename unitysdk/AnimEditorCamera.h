#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define ANIMEDITORCAMERA_HANDLEKEYBOARDMOVEMENT_OFFSET UNITYSDK_OFFSET(0xB6B5E90)
#define ANIMEDITORCAMERA_HANDLEMOUSEROTATION_OFFSET UNITYSDK_OFFSET(0xB6B5CC0)
#define ANIMEDITORCAMERA_HANDLEZOOM_OFFSET UNITYSDK_OFFSET(0xB6B6710)
#define ANIMEDITORCAMERA_START_OFFSET UNITYSDK_OFFSET(0xB6B5AC0)
#define ANIMEDITORCAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0xB6B5C10)
#define ANIMEDITORCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xB6B68D0)

inline static constexpr unsigned int AnimEditorCamera_TypeDefinitionIndex = 8378;

class AnimEditorCamera : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single moveSpeed; // 0x20
	::System::Single rotateSpeed; // 0x24
	::System::Single zoomSpeed; // 0x28
	::System::Single _yaw; // 0x2C
	::System::Single _pitch; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMEDITORCAMERA__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMEDITORCAMERA_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMEDITORCAMERA_UPDATE_OFFSET))(this);
	}

	::System::Void HandleZoom()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMEDITORCAMERA_HANDLEZOOM_OFFSET))(this);
	}

	::System::Void HandleMouseRotation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMEDITORCAMERA_HANDLEMOUSEROTATION_OFFSET))(this);
	}

	::System::Void HandleKeyboardMovement()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMEDITORCAMERA_HANDLEKEYBOARDMOVEMENT_OFFSET))(this);
	}
};
