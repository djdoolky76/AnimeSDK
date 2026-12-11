#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/Cinemachine/CinemachineBrain_BrainUpdateMethod.h"
#include "unitysdk/Cinemachine/CinemachineBrain_UpdateMethod.h"
#include "unitysdk/Cinemachine/CinemachineCore_UpdateFilter.h"
#include "unitysdk/UnityEngine/SceneManagement/LoadSceneMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineBlend; }
namespace Cinemachine { class CinemachineBlenderSettings; }
namespace Cinemachine { class CinemachineBrain_BrainEvent; }
namespace Cinemachine { class CinemachineBrain_VcamActivatedEvent; }
namespace Cinemachine { class ICinemachineCamera; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine { class WaitForFixedUpdate; }

#define CINEMACHINE_CINEMACHINEBRAIN_AFTERPHYSICS_OFFSET UNITYSDK_OFFSET(0xD88BCE0)
#define CINEMACHINE_CINEMACHINEBRAIN_AWAKE_OFFSET UNITYSDK_OFFSET(0xD88B030)
#define CINEMACHINE_CINEMACHINEBRAIN_COMPUTECURRENTBLEND_OFFSET UNITYSDK_OFFSET(0xD88DB80)
#define CINEMACHINE_CINEMACHINEBRAIN_DEEPCAMBFROMBLEND_OFFSET UNITYSDK_OFFSET(0xD88D9A0)
#define CINEMACHINE_CINEMACHINEBRAIN_GETBRAINFRAME_OFFSET UNITYSDK_OFFSET(0xD88A5D0)
#define CINEMACHINE_CINEMACHINEBRAIN_GETEFFECTIVEDELTATIME_OFFSET UNITYSDK_OFFSET(0xD88E2B0)
#define CINEMACHINE_CINEMACHINEBRAIN_GETSOLOGUICOLOR_OFFSET UNITYSDK_OFFSET(0xD88D610)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEBLEND_OFFSET UNITYSDK_OFFSET(0xD88D170)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xD88CE10)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_CONTROLLEDOBJECT_OFFSET UNITYSDK_OFFSET(0xD88A2B0)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_CURRENTCAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD88A710)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_DEFAULTWORLDUP_OFFSET UNITYSDK_OFFSET(0xD88CEC0)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_ISBLENDING_OFFSET UNITYSDK_OFFSET(0xD88D150)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_OUTPUTCAMERA_OFFSET UNITYSDK_OFFSET(0xD84A380)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_SOLOCAMERA_OFFSET UNITYSDK_OFFSET(0xD889790)
#define CINEMACHINE_CINEMACHINEBRAIN_ISLIVEINBLEND_OFFSET UNITYSDK_OFFSET(0xD88D7D0)
#define CINEMACHINE_CINEMACHINEBRAIN_ISLIVE_OFFSET UNITYSDK_OFFSET(0xD875E00)
#define CINEMACHINE_CINEMACHINEBRAIN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD88D990)
#define CINEMACHINE_CINEMACHINEBRAIN_LOOKUPBLEND_OFFSET UNITYSDK_OFFSET(0xD88A040)
#define CINEMACHINE_CINEMACHINEBRAIN_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xD88B400)
#define CINEMACHINE_CINEMACHINEBRAIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD88B0C0)
#define CINEMACHINE_CINEMACHINEBRAIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD88B900)
#define CINEMACHINE_CINEMACHINEBRAIN_ONGUIHANDLER_OFFSET UNITYSDK_OFFSET(0xD88D230)
#define CINEMACHINE_CINEMACHINEBRAIN_ONSCENELOADED_OFFSET UNITYSDK_OFFSET(0xD88B3C0)
#define CINEMACHINE_CINEMACHINEBRAIN_ONSCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0xD88D950)
#define CINEMACHINE_CINEMACHINEBRAIN_PROCESSACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xD88C280)
#define CINEMACHINE_CINEMACHINEBRAIN_PUSHSTATETOUNITYCAMERA_OFFSET UNITYSDK_OFFSET(0xD88BD10)
#define CINEMACHINE_CINEMACHINEBRAIN_RELEASECAMERAOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD88DA60)
#define CINEMACHINE_CINEMACHINEBRAIN_SETCAMERAOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD88A330)
#define CINEMACHINE_CINEMACHINEBRAIN_SET_ACTIVEBLEND_OFFSET UNITYSDK_OFFSET(0xD88C1C0)
#define CINEMACHINE_CINEMACHINEBRAIN_SET_CONTROLLEDOBJECT_OFFSET UNITYSDK_OFFSET(0xD88C110)
#define CINEMACHINE_CINEMACHINEBRAIN_SET_CURRENTCAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD88D7B0)
#define CINEMACHINE_CINEMACHINEBRAIN_START_OFFSET UNITYSDK_OFFSET(0xD88A740)
#define CINEMACHINE_CINEMACHINEBRAIN_TOPCAMERAFROMPRIORITYQUEUE_OFFSET UNITYSDK_OFFSET(0xD889EF0)
#define CINEMACHINE_CINEMACHINEBRAIN_UPDATEFRAME0_OFFSET UNITYSDK_OFFSET(0xD8897C0)
#define CINEMACHINE_CINEMACHINEBRAIN_UPDATEVIRTUALCAMERAS_OFFSET UNITYSDK_OFFSET(0xD88A760)
#define CINEMACHINE_CINEMACHINEBRAIN__CCTOR_OFFSET UNITYSDK_OFFSET(0xD88D620)
#define CINEMACHINE_CINEMACHINEBRAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD88D650)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineBrain_TypeDefinitionIndex = 57102;

	class CinemachineBrain : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Cinemachine::ICinemachineCamera** StaticGet_mSoloCamera()
		{
			return (::Cinemachine::ICinemachineCamera**)Il2CppClass::FromTypeDefinitionIndex(CinemachineBrain_TypeDefinitionIndex)->GetStaticField(0x212D0, 2);
		}
		static ::UnityEngine::AnimationCurve** StaticGet_mDefaultLinearAnimationCurve()
		{
			return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(CinemachineBrain_TypeDefinitionIndex)->GetStaticField(0x212D8, 2);
		}
		::System::Boolean m_ShowDebugText; // 0x20
		::System::Boolean m_ShowCameraFrustum; // 0x21
		::System::Boolean m_IgnoreTimeScale; // 0x22
		::System::Byte _padding0[0x5];
		::UnityEngine::Transform* m_WorldUpOverride; // 0x28
		::Cinemachine::CinemachineBrain_UpdateMethod m_UpdateMethod; // 0x30
		::Cinemachine::CinemachineBrain_BrainUpdateMethod m_BlendUpdateMethod; // 0x34
		::Cinemachine::CinemachineBlendDefinition m_DefaultBlend; // 0x38
		::Cinemachine::CinemachineBlenderSettings* m_CustomBlends; // 0x48
		::UnityEngine::Camera* m_OutputCamera; // 0x50
		::UnityEngine::GameObject* m_TargetOverride; // 0x58
		::Cinemachine::CinemachineBrain_BrainEvent* m_CameraCutEvent; // 0x60
		::Cinemachine::CinemachineBrain_VcamActivatedEvent* m_CameraActivatedEvent; // 0x68
		::UnityEngine::Coroutine* mPhysicsCoroutine; // 0x70
		::System::Int32 m_LastFrameUpdated; // 0x78
		::System::Byte _padding1[0x4];
		::UnityEngine::WaitForFixedUpdate* mWaitForFixedUpdate; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* mFrameStack; // 0x88
		::System::Int32 mNextFrameId; // 0x90
		::System::Byte _padding2[0x4];
		::Cinemachine::CinemachineBlend* mCurrentLiveCameras; // 0x98
		::Cinemachine::ICinemachineCamera* mActiveCameraPreviousFrame; // 0xA0
		::UnityEngine::GameObject* mActiveCameraPreviousFrameGameObject; // 0xA8
		::Cinemachine::CameraState _CurrentCameraState_k__BackingField; // 0xB0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN__CTOR_OFFSET))(this);
		}

		static ::Cinemachine::ICinemachineCamera* get_SoloCamera()
		{
			return ((::Cinemachine::ICinemachineCamera*(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_SOLOCAMERA_OFFSET))();
		}

		::System::Void UpdateFrame0(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_UPDATEFRAME0_OFFSET))(this, E137857F053F828C);
		}

		::UnityEngine::GameObject* get_ControlledObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_CONTROLLEDOBJECT_OFFSET))(this);
		}

		::System::Int32 SetCameraOverride(::System::Int32 BC7DA21B0E741C76, ::Cinemachine::ICinemachineCamera* EF0568989728C70C, ::Cinemachine::ICinemachineCamera* A03EAC2C0BDB128B, ::System::Single B7E5498592510214, ::System::Single E137857F053F828C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_SETCAMERAOVERRIDE_OFFSET))(this, BC7DA21B0E741C76, EF0568989728C70C, A03EAC2C0BDB128B, B7E5498592510214, E137857F053F828C);
		}

		::Cinemachine::CameraState get_CurrentCameraState()
		{
			return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_CURRENTCAMERASTATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_START_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_AWAKE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnSceneLoaded(::UnityEngine::SceneManagement::Scene E15E6FFE3340D730, ::UnityEngine::SceneManagement::LoadSceneMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_ONSCENELOADED_OFFSET))(this, E15E6FFE3340D730, AD0883B4E44D676B);
		}

		::Cinemachine::ICinemachineCamera* TopCameraFromPriorityQueue()
		{
			return ((::Cinemachine::ICinemachineCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_TOPCAMERAFROMPRIORITYQUEUE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_ONENABLE_OFFSET))(this);
		}

		::System::Void PushStateToUnityCamera(::Cinemachine::CameraState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_PUSHSTATETOUNITYCAMERA_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void set_ControlledObject(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_SET_CONTROLLEDOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Camera* get_OutputCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_OUTPUTCAMERA_OFFSET))(this);
		}

		::System::Void set_ActiveBlend(::Cinemachine::CinemachineBlend* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineBlend*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_SET_ACTIVEBLEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessActiveCamera(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_PROCESSACTIVECAMERA_OFFSET))(this, E137857F053F828C);
		}

		::System::Void OnGuiHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_ONGUIHANDLER_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_DefaultWorldUp()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_DEFAULTWORLDUP_OFFSET))(this);
		}

		::System::Void set_CurrentCameraState(::Cinemachine::CameraState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_SET_CURRENTCAMERASTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsLiveInBlend(::Cinemachine::ICinemachineCamera* A563857400C60671)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_ISLIVEINBLEND_OFFSET))(this, A563857400C60671);
		}

		::System::Collections::IEnumerator* AfterPhysics()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_AFTERPHYSICS_OFFSET))(this);
		}

		::System::Boolean get_IsBlending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_ISBLENDING_OFFSET))(this);
		}

		::System::Void OnSceneUnloaded(::UnityEngine::SceneManagement::Scene E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_ONSCENEUNLOADED_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_LATEUPDATE_OFFSET))(this);
		}

		static ::Cinemachine::ICinemachineCamera* DeepCamBFromBlend(::Cinemachine::CinemachineBlend* A1D10AE91DCBAE78)
		{
			return ((::Cinemachine::ICinemachineCamera*(*)(::Cinemachine::CinemachineBlend*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_DEEPCAMBFROMBLEND_OFFSET))(A1D10AE91DCBAE78);
		}

		::Cinemachine::CinemachineBlendDefinition LookupBlend(::Cinemachine::ICinemachineCamera* FCE88E43F3C4F4C8, ::Cinemachine::ICinemachineCamera* F83E6B24B8E757C0)
		{
			return ((::Cinemachine::CinemachineBlendDefinition(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_LOOKUPBLEND_OFFSET))(this, FCE88E43F3C4F4C8, F83E6B24B8E757C0);
		}

		::System::Void ReleaseCameraOverride(::System::Int32 BC7DA21B0E741C76)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_RELEASECAMERAOVERRIDE_OFFSET))(this, BC7DA21B0E741C76);
		}

		static ::UnityEngine::Color GetSoloGUIColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GETSOLOGUICOLOR_OFFSET))();
		}

		::Cinemachine::CinemachineBlend* get_ActiveBlend()
		{
			return ((::Cinemachine::CinemachineBlend*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEBLEND_OFFSET))(this);
		}

		::System::Void ComputeCurrentBlend(::Cinemachine::CinemachineBlend*& EF3F29403DCA2A68, ::System::Int32 F36B6084FB8A1472)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineBlend*&, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_COMPUTECURRENTBLEND_OFFSET))(this, EF3F29403DCA2A68, F36B6084FB8A1472);
		}

		::System::Boolean IsLive(::Cinemachine::ICinemachineCamera* A563857400C60671, ::System::Boolean B4A0FEE5F91A859E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_ISLIVE_OFFSET))(this, A563857400C60671, B4A0FEE5F91A859E);
		}

		::System::Void UpdateVirtualCameras(::Cinemachine::CinemachineCore_UpdateFilter E9E617768AD6A24B, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineCore_UpdateFilter, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_UPDATEVIRTUALCAMERAS_OFFSET))(this, E9E617768AD6A24B, E137857F053F828C);
		}

		::System::Int32 GetBrainFrame(::System::Int32 B0EB0647918490E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GETBRAINFRAME_OFFSET))(this, B0EB0647918490E6);
		}

		::Cinemachine::ICinemachineCamera* get_ActiveVirtualCamera()
		{
			return ((::Cinemachine::ICinemachineCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEVIRTUALCAMERA_OFFSET))(this);
		}

		::System::Void ManualUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_MANUALUPDATE_OFFSET))(this);
		}

		::System::Single GetEffectiveDeltaTime(::System::Boolean A2F6BA55E957F7DC)
		{
			return ((::System::Single(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBRAIN_GETEFFECTIVEDELTATIME_OFFSET))(this, A2F6BA55E957F7DC);
		}
	};
}
