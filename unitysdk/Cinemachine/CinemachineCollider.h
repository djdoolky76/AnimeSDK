#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineCollider_ResolutionStrategy.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachineExtension.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineCollider_VcamExtraState; }
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace Cinemachine { class ICinemachineCamera; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define CINEMACHINE_CINEMACHINECOLLIDER_CAMERAWASDISPLACED_OFFSET UNITYSDK_OFFSET(0xD855D00)
#define CINEMACHINE_CINEMACHINECOLLIDER_CHECKFORTARGETOBSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0xD8575E0)
#define CINEMACHINE_CINEMACHINECOLLIDER_CLAMPRAYTOBOUNDS_OFFSET UNITYSDK_OFFSET(0xD856C60)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETCAMERADISPLACEMENTDISTANCE_OFFSET UNITYSDK_OFFSET(0xD855D80)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0xD859EC0)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETPUSHBACKDISTANCE_OFFSET UNITYSDK_OFFSET(0xD856920)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETWALKINGDIRECTION_OFFSET UNITYSDK_OFFSET(0xD855E80)
#define CINEMACHINE_CINEMACHINECOLLIDER_GET_DEBUGPATHS_OFFSET UNITYSDK_OFFSET(0xD859CC0)
#define CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOBSCURED_OFFSET UNITYSDK_OFFSET(0xD859F60)
#define CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOFFSCREEN_OFFSET UNITYSDK_OFFSET(0xD857CF0)
#define CINEMACHINE_CINEMACHINECOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8578F0)
#define CINEMACHINE_CINEMACHINECOLLIDER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD859F10)
#define CINEMACHINE_CINEMACHINECOLLIDER_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xD8585A0)
#define CINEMACHINE_CINEMACHINECOLLIDER_PRESERVELINEOFSIGHT_OFFSET UNITYSDK_OFFSET(0xD8536B0)
#define CINEMACHINE_CINEMACHINECOLLIDER_PULLCAMERAINFRONTOFNEARESTOBSTACLE_OFFSET UNITYSDK_OFFSET(0xD853C60)
#define CINEMACHINE_CINEMACHINECOLLIDER_PUSHCAMERABACK_OFFSET UNITYSDK_OFFSET(0xD853FD0)
#define CINEMACHINE_CINEMACHINECOLLIDER_RESPECTCAMERARADIUS_OFFSET UNITYSDK_OFFSET(0xD854960)
#define CINEMACHINE_CINEMACHINECOLLIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD859EE0)
#define CINEMACHINE_CINEMACHINECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD855E00)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineCollider_TypeDefinitionIndex = 56993;

	class CinemachineCollider : public ::Cinemachine::CinemachineExtension
	{
	public:
		static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_s_ColliderBuffer()
		{
			return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(CinemachineCollider_TypeDefinitionIndex)->GetStaticField(0x212E0, 2);
		}
		::UnityEngine::LayerMask m_CollideAgainst; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* m_IgnoreTag; // 0x38
		::UnityEngine::LayerMask m_TransparentLayers; // 0x40
		::System::Single m_MinimumDistanceFromTarget; // 0x44
		::System::Boolean m_AvoidObstacles; // 0x48
		::System::Byte _padding1[0x3];
		::System::Single m_DistanceLimit; // 0x4C
		::System::Single m_MinimumOcclusionTime; // 0x50
		::System::Single m_CameraRadius; // 0x54
		::Cinemachine::CinemachineCollider_ResolutionStrategy m_Strategy; // 0x58
		::System::Int32 m_MaximumEffort; // 0x5C
		::System::Single m_SmoothingTime; // 0x60
		::System::Single m_Damping; // 0x64
		::System::Single m_DampingWhenOccluded; // 0x68
		::System::Single m_OptimalTargetDistance; // 0x6C
		::Il2CppArray<::UnityEngine::RaycastHit>* m_CornerBuffer; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER__CCTOR_OFFSET))();
		}

		::UnityEngine::Vector3 PreserveLineOfSight(::Cinemachine::CameraState& E4A1E691C4AF0F81, ::Cinemachine::CinemachineCollider_VcamExtraState*& A4F4936B9084A0DE)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::Cinemachine::CameraState&, ::Cinemachine::CinemachineCollider_VcamExtraState*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_PRESERVELINEOFSIGHT_OFFSET))(this, E4A1E691C4AF0F81, A4F4936B9084A0DE);
		}

		::UnityEngine::Vector3 RespectCameraRadius(::UnityEngine::Vector3 AE916325708EE644, ::UnityEngine::Vector3 EF8054B44188EBB9)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_RESPECTCAMERARADIUS_OFFSET))(this, AE916325708EE644, EF8054B44188EBB9);
		}

		::System::Boolean CameraWasDisplaced(::Cinemachine::ICinemachineCamera* A563857400C60671)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_CAMERAWASDISPLACED_OFFSET))(this, A563857400C60671);
		}

		::System::Single GetCameraDisplacementDistance(::Cinemachine::ICinemachineCamera* A563857400C60671)
		{
			return ((::System::Single(*)(::PVOID, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_GETCAMERADISPLACEMENTDISTANCE_OFFSET))(this, A563857400C60671);
		}

		::UnityEngine::Vector3 PushCameraBack(::UnityEngine::Vector3 E1EE0FBC1E18D8DE, ::UnityEngine::Vector3 EC97EF2A41A378D3, ::UnityEngine::RaycastHit FB5350F00C47BDFD, ::UnityEngine::Vector3 EF8054B44188EBB9, ::UnityEngine::Plane E2006264BE07EA77, ::System::Single EE829B66E16CF49D, ::System::Int32 E1E0443C8C164786, ::Cinemachine::CinemachineCollider_VcamExtraState*& A4F4936B9084A0DE)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3, ::UnityEngine::Plane, ::System::Single, ::System::Int32, ::Cinemachine::CinemachineCollider_VcamExtraState*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_PUSHCAMERABACK_OFFSET))(this, E1EE0FBC1E18D8DE, EC97EF2A41A378D3, FB5350F00C47BDFD, EF8054B44188EBB9, E2006264BE07EA77, EE829B66E16CF49D, E1E0443C8C164786, A4F4936B9084A0DE);
		}

		::System::Boolean CheckForTargetObstructions(::Cinemachine::CameraState E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_CHECKFORTARGETOBSTRUCTIONS_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::UnityEngine::Vector3 PullCameraInFrontOfNearestObstacle(::UnityEngine::Vector3 AE916325708EE644, ::UnityEngine::Vector3 EF8054B44188EBB9, ::System::Int32 A0B637322D792280, ::UnityEngine::RaycastHit& F3BC171832EC0CB5)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_PULLCAMERAINFRONTOFNEARESTOBSTACLE_OFFSET))(this, AE916325708EE644, EF8054B44188EBB9, A0B637322D792280, F3BC171832EC0CB5);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Boolean IsTargetOffscreen(::Cinemachine::CameraState E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOFFSCREEN_OFFSET))(E4A1E691C4AF0F81);
		}

		::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671, ::Cinemachine::CinemachineCore_Stage B419F9428D2BF167, ::Cinemachine::CameraState& E4A1E691C4AF0F81, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore_Stage, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_POSTPIPELINESTAGECALLBACK_OFFSET))(this, A563857400C60671, B419F9428D2BF167, E4A1E691C4AF0F81, E137857F053F828C);
		}

		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* get_DebugPaths()
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_GET_DEBUGPATHS_OFFSET))(this);
		}

		static ::System::Single ClampRayToBounds(::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Single(*)(::UnityEngine::Ray, ::System::Single, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_CLAMPRAYTOBOUNDS_OFFSET))(A7F141E2602B4000, A304563C19C0F5A9, A8ED4D0DFAAA0FDA);
		}

		::System::Single GetMaxDampTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_GETMAXDAMPTIME_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_ONVALIDATE_OFFSET))(this);
		}

		::System::Boolean GetWalkingDirection(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 EC97EF2A41A378D3, ::UnityEngine::RaycastHit FB5350F00C47BDFD, ::UnityEngine::Vector3& FC0394764092130F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_GETWALKINGDIRECTION_OFFSET))(this, AF78CCBDE604A425, EC97EF2A41A378D3, FB5350F00C47BDFD, FC0394764092130F);
		}

		::System::Single GetPushBackDistance(::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::Plane E2006264BE07EA77, ::System::Single EE829B66E16CF49D, ::UnityEngine::Vector3 EF8054B44188EBB9)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Ray, ::UnityEngine::Plane, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_GETPUSHBACKDISTANCE_OFFSET))(this, A7F141E2602B4000, E2006264BE07EA77, EE829B66E16CF49D, EF8054B44188EBB9);
		}

		::System::Boolean IsTargetObscured(::Cinemachine::ICinemachineCamera* A563857400C60671)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOBSCURED_OFFSET))(this, A563857400C60671);
		}
	};
}
