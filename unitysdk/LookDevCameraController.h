#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LookDevController.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

class LookDevCameraControlPoint;
class LookDevControllerManager;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }

#define LOOKDEVCAMERACONTROLLER_ACTIVATECONTROLPOINT_OFFSET UNITYSDK_OFFSET(0xAA1E050)
#define LOOKDEVCAMERACONTROLLER_ADDCONTROLPOINT_OFFSET UNITYSDK_OFFSET(0xAA1DE30)
#define LOOKDEVCAMERACONTROLLER_EDITORINIT_OFFSET UNITYSDK_OFFSET(0xAA1F240)
#define LOOKDEVCAMERACONTROLLER_EDITORTICK_OFFSET UNITYSDK_OFFSET(0xAA1F2F0)
#define LOOKDEVCAMERACONTROLLER_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xAA1E7E0)
#define LOOKDEVCAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xAA1E730)
#define LOOKDEVCAMERACONTROLLER_LOCKCAMERA_OFFSET UNITYSDK_OFFSET(0xAA1E2F0)
#define LOOKDEVCAMERACONTROLLER_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xAA1E530)
#define LOOKDEVCAMERACONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xAA1E5E0)
#define LOOKDEVCAMERACONTROLLER_UPDATEHIDDENWALLSVISIBILITY_OFFSET UNITYSDK_OFFSET(0xAA1E3C0)
#define LOOKDEVCAMERACONTROLLER_UPDATEZOFFSET_OFFSET UNITYSDK_OFFSET(0xAA1F160)
#define LOOKDEVCAMERACONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1F440)
#define LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_EDITORINIT_OFFSET UNITYSDK_OFFSET(0xAA1E520)
#define LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_EDITORTICK_OFFSET UNITYSDK_OFFSET(0xAA1F150)
#define LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xAA1F450)
#define LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xAA1F230)

inline static constexpr unsigned int LookDevCameraController_TypeDefinitionIndex = 3775;

class LookDevCameraController : public ::LookDevController
{
public:
	::UnityEngine::GameObject* _NpcRoot; // 0x20
	::LookDevCameraControlPoint* _CurControlPoint; // 0x28
	::UnityEngine::GameObject* _Root; // 0x30
	::UnityEngine::GameObject* _Character; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* HiddenWalls; // 0x40
	::UnityEngine::Camera* _Camera; // 0x48
	::UnityEngine::GameObject* _LockTarget; // 0x50
	::System::Collections::Generic::List_1<::LookDevCameraControlPoint*>* _CameraPoints; // 0x58
	::System::Boolean HiddenWallVisibility; // 0x60
	::System::Boolean _isLockingCameraToTarget; // 0x61
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 _CameraForwardInTargetSpace; // 0x64
	::UnityEngine::Vector3 _CameraToLockTarget; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void AddControlPoint(::UnityEngine::GameObject* EF161BAA3C9EB0E2, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector2 FBE614921CF6A6FE, ::System::Single F74D6D99019F7C8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_ADDCONTROLPOINT_OFFSET))(this, EF161BAA3C9EB0E2, B317EBBE7F1D679C, FBE614921CF6A6FE, F74D6D99019F7C8F);
	}

	::System::Void ActivateControlPoint(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_ACTIVATECONTROLPOINT_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void __iFixBaseProxy_EditorInit(::LookDevControllerManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_EDITORINIT_OFFSET))(this, BB578268137759BE);
	}

	::System::Void TickInternal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_TICKINTERNAL_OFFSET))(this);
	}

	::System::Void LockCamera(::System::Boolean B6F6BE6E67AB32D9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_LOCKCAMERA_OFFSET))(this, B6F6BE6E67AB32D9);
	}

	::System::Void Tick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_TICK_OFFSET))(this);
	}

	::System::Void Init(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_INIT_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void __iFixBaseProxy_EditorTick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_EDITORTICK_OFFSET))(this);
	}

	::System::Void UpdateZOffset(::System::Single BE5615FE06C09585)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_UPDATEZOFFSET_OFFSET))(this, BE5615FE06C09585);
	}

	::System::Void __iFixBaseProxy_Tick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_TICK_OFFSET))(this);
	}

	::System::Void InitInternal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_INITINTERNAL_OFFSET))(this);
	}

	::System::Void EditorInit(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_EDITORINIT_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void EditorTick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_EDITORTICK_OFFSET))(this);
	}

	::System::Void UpdateHiddenWallsVisibility(::System::Boolean B9AC478786C07E7B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER_UPDATEHIDDENWALLSVISIBILITY_OFFSET))(this, B9AC478786C07E7B);
	}

	::System::Void __iFixBaseProxy_Init(::LookDevControllerManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVCAMERACONTROLLER___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE);
	}
};
