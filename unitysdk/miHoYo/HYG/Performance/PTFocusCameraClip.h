#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTFocusCameraMode.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Nullable_1.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Performance { class HookWithDurationTime; }
namespace miHoYo::HYG::Performance { class PTActorPosition; }
namespace miHoYo::HYG::Performance { class PTPositionBase; }

#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_CALCULATECAMERAWORLDPOSE_OFFSET UNITYSDK_OFFSET(0xCC95460)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_CALCULATEFOCUSPOS_OFFSET UNITYSDK_OFFSET(0xCC948D0)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_GETFOCUSFORWARD_OFFSET UNITYSDK_OFFSET(0xCC94D30)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_GETWORLDPOS_OFFSET UNITYSDK_OFFSET(0xCC94B80)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC95EB0)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_INITFOCUSPOSITIONS_OFFSET UNITYSDK_OFFSET(0xCC96710)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_INIT_OFFSET UNITYSDK_OFFSET(0xCC96670)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_LERPCAMERA_OFFSET UNITYSDK_OFFSET(0xCC94FF0)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_ONFOCUSMODECHANGED_OFFSET UNITYSDK_OFFSET(0xCC94F50)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_SETRUNTIMEVC_OFFSET UNITYSDK_OFFSET(0xCC95A40)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xCC95940)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_START_OFFSET UNITYSDK_OFFSET(0xCC960E0)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_UPDATEEDITORDATA_OFFSET UNITYSDK_OFFSET(0xCC94C90)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCC95CE0)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC95930)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xCC95EA0)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xCC96660)
#define MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xCC95CD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTFocusCameraClip_TypeDefinitionIndex = 15897;

	class PTFocusCameraClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::Cinemachine::CinemachineVirtualCamera* runtimeVC; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTPositionBase*>* focusGroup; // 0x30
		::miHoYo::HYG::Performance::HookWithDurationTime* actionTime; // 0x38
		::UnityEngine::AnimationCurve* curve; // 0x40
		::miHoYo::HYG::Performance::PTActorPosition* focusActor; // 0x48
		::UnityEngine::Quaternion beginRot; // 0x50
		::UnityEngine::Vector3 rootPoint; // 0x60
		::UnityEngine::Vector3 lookatOffset; // 0x6C
		::UnityEngine::Vector3 followOffset; // 0x78
		::UnityEngine::Vector3 forwardPoint; // 0x84
		::System::Single fov; // 0x90
		::System::Boolean useWholeDither; // 0x94
		::System::Boolean lerpCam; // 0x95
		::System::Boolean usePartialUnifyDither; // 0x96
		::System::Byte _padding0[0x1];
		::miHoYo::HYG::Performance::PTFocusCameraMode focusMode; // 0x98
		::System::Single beginFov; // 0x9C
		::System::Single lerpTime; // 0xA0
		::UnityEngine::Vector3 beginPos; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 CalculateFocusPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_CALCULATEFOCUSPOS_OFFSET))(this);
		}

		::System::Void UpdateEditorData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_UPDATEEDITORDATA_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetFocusForward(::System::Nullable_1<::UnityEngine::Vector3> AE916325708EE644)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_GETFOCUSFORWARD_OFFSET))(this, AE916325708EE644);
		}

		::System::Void OnFocusModeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_ONFOCUSMODECHANGED_OFFSET))(this);
		}

		::System::Void LerpCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_LERPCAMERA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_SKIP_OFFSET))(this);
		}

		::System::Void SetRuntimeVC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_SETRUNTIMEVC_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CalculateCameraWorldPose(::UnityEngine::Vector3& E98DF407115C18BB, ::UnityEngine::Quaternion& EBD79773856AA7FD, ::System::Single& FF07EE423359D10C, ::UnityEngine::Vector3 AE916325708EE644)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Single&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_CALCULATECAMERAWORLDPOSE_OFFSET))(this, E98DF407115C18BB, EBD79773856AA7FD, FF07EE423359D10C, AE916325708EE644);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_INIT_OFFSET))(this);
		}

		::System::Void InitFocusPositions(::System::Boolean F499B1A3235DD5AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_INITFOCUSPOSITIONS_OFFSET))(this, F499B1A3235DD5AC);
		}

		::UnityEngine::Vector3 GetWorldPos(::UnityEngine::Vector3 A2FAC329415EAD67)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFOCUSCAMERACLIP_GETWORLDPOS_OFFSET))(this, A2FAC329415EAD67);
		}
	};
}
