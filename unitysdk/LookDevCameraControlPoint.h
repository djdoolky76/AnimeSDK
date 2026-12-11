#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }

#define LOOKDEVCAMERACONTROLPOINT_ACTIVATE_OFFSET UNITYSDK_OFFSET(0xAEF8210)
#define LOOKDEVCAMERACONTROLPOINT_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0xAEF7C00)
#define LOOKDEVCAMERACONTROLPOINT_LOCKCAMERA_OFFSET UNITYSDK_OFFSET(0xAEF7F60)
#define LOOKDEVCAMERACONTROLPOINT_SETFOV_OFFSET UNITYSDK_OFFSET(0xAEF84F0)
#define LOOKDEVCAMERACONTROLPOINT_SETOVERRIDEROTATION_OFFSET UNITYSDK_OFFSET(0xAEF71E0)
#define LOOKDEVCAMERACONTROLPOINT_UNLOCKCAMERA_OFFSET UNITYSDK_OFFSET(0xAEF8160)
#define LOOKDEVCAMERACONTROLPOINT_UPDATECAMERAFROMHOLDER_OFFSET UNITYSDK_OFFSET(0xAEF7690)
#define LOOKDEVCAMERACONTROLPOINT_UPDATECAMERAHOLDER_OFFSET UNITYSDK_OFFSET(0xAEF7D70)
#define LOOKDEVCAMERACONTROLPOINT_UPDATEZOFFSET_OFFSET UNITYSDK_OFFSET(0xAEF7290)
#define LOOKDEVCAMERACONTROLPOINT_UPDATE_OFFSET UNITYSDK_OFFSET(0xAEF7CA0)
#define LOOKDEVCAMERACONTROLPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF7160)

inline static constexpr unsigned int LookDevCameraControlPoint_TypeDefinitionIndex = 661;

class LookDevCameraControlPoint : public ::System::Object
{
public:
	::UnityEngine::Camera* _Camera; // 0x10
	::UnityEngine::GameObject* Parent; // 0x18
	::UnityEngine::Vector3 DefaultHolderPos; // 0x20
	::System::Single _TargetZOfsset; // 0x2C
	::UnityEngine::Vector3 _CameraForwardInTargetSpace; // 0x30
	::System::Single _FOV; // 0x3C
	::System::Boolean IsLockable; // 0x40
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 CameraHolderWorldPos; // 0x44
	::System::Single ZOffset; // 0x50
	::System::Single DefaultZOffset; // 0x54
	::UnityEngine::Vector2 ZOffsetRange; // 0x58
	::UnityEngine::Vector3 _CameraHolderLocalPosAtLockStart; // 0x60
	::System::Boolean IsActive; // 0x6C
	::System::Boolean ShouldHideWall; // 0x6D
	::System::Boolean _ShouldOverrideRotation; // 0x6E
	::System::Boolean IsLocking; // 0x6F
	::UnityEngine::Quaternion _OverrideRotation; // 0x70
	::UnityEngine::Matrix4x4 _LockStartMatrix; // 0x80

	::System::Void _ctor(::UnityEngine::GameObject* EF161BAA3C9EB0E2, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector2 FBE614921CF6A6FE, ::System::Single F74D6D99019F7C8F, ::System::Boolean E61B7E18B955679A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, B317EBBE7F1D679C, FBE614921CF6A6FE, F74D6D99019F7C8F, E61B7E18B955679A);
	}

	::System::Void SetOverrideRotation(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_SETOVERRIDEROTATION_OFFSET))(this, B2FCE2F5AE4B192B);
	}

	::System::Void UpdateZOffset(::System::Single A4C16D7B3A4D6293)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_UPDATEZOFFSET_OFFSET))(this, A4C16D7B3A4D6293);
	}

	::System::Void UpdateCameraFromHolder(::System::Boolean F1244F6B46F45BBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_UPDATECAMERAFROMHOLDER_OFFSET))(this, F1244F6B46F45BBD);
	}

	::System::Void Deactivate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_DEACTIVATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_UPDATE_OFFSET))(this);
	}

	::System::Void LockCamera()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_LOCKCAMERA_OFFSET))(this);
	}

	::System::Void UpdateCameraHolder()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_UPDATECAMERAHOLDER_OFFSET))(this);
	}

	::System::Void UnLockCamera()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_UNLOCKCAMERA_OFFSET))(this);
	}

	::System::Void Activate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_ACTIVATE_OFFSET))(this);
	}

	::System::Void SetFov(::System::Single E3322E07C2B6B55C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLPOINT_SETFOV_OFFSET))(this, E3322E07C2B6B55C);
	}
};
