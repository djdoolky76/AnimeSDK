#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineComponentBase.h"
#include "unitysdk/Cinemachine/CinemachineComposer_FovCache.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace Cinemachine::Utility { class PositionPredictor; }
namespace UnityEngine { class Transform; }

#define CINEMACHINE_CINEMACHINECOMPOSER_CLAMPVERTICALBOUNDS_OFFSET UNITYSDK_OFFSET(0xD85FB80)
#define CINEMACHINE_CINEMACHINECOMPOSER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xD8621A0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GETLOOKATPOINTANDSETTRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0xD8616C0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0xD8616B0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD860BE0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD8623E0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD860B90)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xD85FDC0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0xD8615B0)
#define CINEMACHINE_CINEMACHINECOMPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD85FDD0)
#define CINEMACHINE_CINEMACHINECOMPOSER_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0xD8621C0)
#define CINEMACHINE_CINEMACHINECOMPOSER_PREPIPELINEMUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD862050)
#define CINEMACHINE_CINEMACHINECOMPOSER_ROTATETOSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0xD8611C0)
#define CINEMACHINE_CINEMACHINECOMPOSER_SET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD862140)
#define CINEMACHINE_CINEMACHINECOMPOSER_SET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD8615D0)
#define CINEMACHINE_CINEMACHINECOMPOSER_SET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0xD8624F0)
#define CINEMACHINE_CINEMACHINECOMPOSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD861F90)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineComposer_TypeDefinitionIndex = 57005;

	class CinemachineComposer : public ::Cinemachine::CinemachineComponentBase
	{
	public:
		::UnityEngine::Vector3 m_TrackedObjectOffset; // 0x28
		::System::Single m_LookaheadTime; // 0x34
		::System::Single m_LookaheadSmoothing; // 0x38
		::System::Boolean m_LookaheadIgnoreY; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single m_HorizontalDamping; // 0x40
		::System::Single m_VerticalDamping; // 0x44
		::System::Single m_ScreenX; // 0x48
		::System::Single m_ScreenY; // 0x4C
		::System::Single m_DeadZoneWidth; // 0x50
		::System::Single m_DeadZoneHeight; // 0x54
		::System::Single m_SoftZoneWidth; // 0x58
		::System::Single m_SoftZoneHeight; // 0x5C
		::System::Single m_BiasX; // 0x60
		::System::Single m_BiasY; // 0x64
		::System::Boolean m_CenterOnActivate; // 0x68
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector3 _TrackedPoint_k__BackingField; // 0x6C
		::UnityEngine::Vector3 m_CameraPosPrevFrame; // 0x78
		::UnityEngine::Vector3 m_LookAtPrevFrame; // 0x84
		::UnityEngine::Vector2 m_ScreenOffsetPrevFrame; // 0x90
		::UnityEngine::Quaternion m_CameraOrientationPrevFrame; // 0x98
		::Cinemachine::Utility::PositionPredictor* m_Predictor; // 0xA8
		::Cinemachine::CinemachineComposer_FovCache mCache; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER__CTOR_OFFSET))(this);
		}

		::System::Boolean ClampVerticalBounds(::UnityEngine::Rect& AE218F7B6DB3A24C, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::System::Single E3322E07C2B6B55C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_CLAMPVERTICALBOUNDS_OFFSET))(this, AE218F7B6DB3A24C, BCE7ABB9696C7107, BDB3D854A5FFD6D7, E3322E07C2B6B55C);
		}

		::Cinemachine::CinemachineCore_Stage get_Stage()
		{
			return ((::Cinemachine::CinemachineCore_Stage(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_GET_STAGE_OFFSET))(this);
		}

		::System::Void MutateCameraState(::Cinemachine::CameraState& ACDE345C7AA83449, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_MUTATECAMERASTATE_OFFSET))(this, ACDE345C7AA83449, E137857F053F828C);
		}

		::UnityEngine::Vector3 get_TrackedPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_GET_TRACKEDPOINT_OFFSET))(this);
		}

		::System::Void set_SoftGuideRect(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_SET_SOFTGUIDERECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetMaxDampTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_GETMAXDAMPTIME_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetLookAtPointAndSetTrackedPoint(::UnityEngine::Vector3 B0425C345AF6340E, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_GETLOOKATPOINTANDSETTRACKEDPOINT_OFFSET))(this, B0425C345AF6340E, BDB3D854A5FFD6D7, E137857F053F828C);
		}

		::UnityEngine::Rect get_HardGuideRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_GET_HARDGUIDERECT_OFFSET))(this);
		}

		::UnityEngine::Rect get_SoftGuideRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_GET_SOFTGUIDERECT_OFFSET))(this);
		}

		::System::Void PrePipelineMutateCameraState(::Cinemachine::CameraState& ACDE345C7AA83449, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_PREPIPELINEMUTATECAMERASTATE_OFFSET))(this, ACDE345C7AA83449, E137857F053F828C);
		}

		::System::Void set_HardGuideRect(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_SET_HARDGUIDERECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ForceCameraPosition(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_FORCECAMERAPOSITION_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void OnTargetObjectWarped(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A047882B4BBAC1FB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_ONTARGETOBJECTWARPED_OFFSET))(this, A729875DF9D84702, A047882B4BBAC1FB);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_GET_ISVALID_OFFSET))(this);
		}

		::System::Void set_TrackedPoint(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_SET_TRACKEDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RotateToScreenBounds(::Cinemachine::CameraState& E4A1E691C4AF0F81, ::UnityEngine::Rect FE1D956D7404F09A, ::UnityEngine::Vector3 F2E08B40CDD897EA, ::UnityEngine::Quaternion& E2B0D0D1478991FB, ::System::Single E3322E07C2B6B55C, ::System::Single FFAAD9AD9F25FFC5, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Quaternion&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_ROTATETOSCREENBOUNDS_OFFSET))(this, E4A1E691C4AF0F81, FE1D956D7404F09A, F2E08B40CDD897EA, E2B0D0D1478991FB, E3322E07C2B6B55C, FFAAD9AD9F25FFC5, E137857F053F828C);
		}
	};
}
