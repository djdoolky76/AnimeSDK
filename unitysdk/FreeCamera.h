#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FREECAMERA_AWAKE_OFFSET UNITYSDK_OFFSET(0xA3DFEC0)
#define FREECAMERA_MOVECAMERAKEYBOARD_OFFSET UNITYSDK_OFFSET(0xA3E02E0)
#define FREECAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA3E0850)
#define FREECAMERA_SUPERVIEWMOUSE_OFFSET UNITYSDK_OFFSET(0xA3DFCF0)
#define FREECAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0xA3E0160)
#define FREECAMERA_ZOOMCAMERA_OFFSET UNITYSDK_OFFSET(0xA3E00C0)
#define FREECAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xA3E09B0)

inline static constexpr unsigned int FreeCamera_TypeDefinitionIndex = 24791;

class FreeCamera : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 oldMousePos; // 0x20
	::UnityEngine::Vector3 newMosuePos; // 0x2C
	::System::Single minimumY; // 0x38
	::System::Single zoomSpeed; // 0x3C
	::System::Single keyBoardMoveSpeed; // 0x40
	::System::Single rotSpeed; // 0x44
	::System::Single distance; // 0x48
	::UnityEngine::Vector3 initPos; // 0x4C
	::UnityEngine::Vector3 initRot; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FREECAMERA__CTOR_OFFSET))(this);
	}

	::System::Void SuperViewMouse()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FREECAMERA_SUPERVIEWMOUSE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FREECAMERA_AWAKE_OFFSET))(this);
	}

	::System::Void ZoomCamera()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FREECAMERA_ZOOMCAMERA_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FREECAMERA_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FREECAMERA_ONENABLE_OFFSET))(this);
	}

	::System::Void MoveCameraKeyBoard()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FREECAMERA_MOVECAMERAKEYBOARD_OFFSET))(this);
	}
};
