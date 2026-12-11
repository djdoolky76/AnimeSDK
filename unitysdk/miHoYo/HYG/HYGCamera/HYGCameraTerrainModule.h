#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F4EC0A727F62FD8C.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CollisionOptions.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/EditorRegionViewMode.h"
#include "unitysdk/A5E00AD6C676B13B.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class A59A7ED1CF78E4B6;
class CameraCurve;
namespace Cinemachine { class CinemachineTransposer; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraMoveFollow; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraSphericalControl; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_FINISHFOCUSTASK_OFFSET UNITYSDK_OFFSET(0xB05EB40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_GET_EDITCAMERASTATEONLY_OFFSET UNITYSDK_OFFSET(0xB062380)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_GET_ISFOCUSTASKACTIVE_OFFSET UNITYSDK_OFFSET(0xB05F810)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_HANDLECANCELFOCUS_OFFSET UNITYSDK_OFFSET(0xB05EA80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_HANDLEFOCUSCMD_OFFSET UNITYSDK_OFFSET(0xB061290)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB060700)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xB062390)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_MIHOYO_HYG_VEGETATIONVISUALIZER_IPIVOT_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xB061A40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xB062720)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONROTATECALLBACK_OFFSET UNITYSDK_OFFSET(0xB061B60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB061E80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB060C10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONUPDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xB062D60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONZOOMCALLBACK_OFFSET UNITYSDK_OFFSET(0xB060900)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_PRECOMPUTEPENETRATION_OFFSET UNITYSDK_OFFSET(0xB061640)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_PREPARECONSTRAINTIFNOT_OFFSET UNITYSDK_OFFSET(0xB05F040)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_PREUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xB05FE90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TESTOUTOFLIMIT_OFFSET UNITYSDK_OFFSET(0xB05ED00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TESTTERRAINCOLLISION_OFFSET UNITYSDK_OFFSET(0xB05F820)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TICKFOCUSTASK_OFFSET UNITYSDK_OFFSET(0xB060160)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TRYCOMPUTEOUTDOORCONSTRAINTBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0604B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TRYCOMPUTEREGIONCONSTRAINTBOUNDS_OFFSET UNITYSDK_OFFSET(0xB05F390)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_VALIDATEFOCUSTARGET_OFFSET UNITYSDK_OFFSET(0xB0610F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB062C60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE__ONMOVECALLBACK_G__DEALMOVEOPT_45_0_OFFSET UNITYSDK_OFFSET(0xB061080)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE__ONUPDOWNCALLBACK_G__DEALUPDOWNOPT_44_0_OFFSET UNITYSDK_OFFSET(0xB0626A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB061B50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB061280)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB05FE80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB062710)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_PREUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xB061E70)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraTerrainModule_TypeDefinitionIndex = 6045;

	class HYGCameraTerrainModule : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		// static const ::System::Single kConstraintPaddingXZFallback; // 0x0
		// static const ::System::Single kConstraintHugeY; // 0x0
		::UnityEngine::AnimationCurve* distanceSensitivityCurve; // 0x18
		::Cinemachine::CinemachineVirtualCamera* _vcam; // 0x20
		::A59A7ED1CF78E4B6* _lodProvider; // 0x28
		::Cinemachine::CinemachineTransposer* _transposer; // 0x30
		::CameraCurve* focusCurve; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* lookAtConstraintBounds; // 0x40
		::miHoYo::HYG::HYGCamera::HYGCameraMoveFollow* _moveFollow; // 0x48
		::miHoYo::HYG::HYGCamera::HYGCameraSphericalControl* _sphericalControl; // 0x50
		::System::Nullable_1<::F4EC0A727F62FD8C> _activeFocusTask; // 0x58
		::System::Byte _padding0[0x18];
		::System::Boolean _constraintBuilt; // 0x78
		::System::Boolean usePercentMode; // 0x79
		::System::Boolean _focusJumped; // 0x7A
		::System::Byte _padding1[0x1];
		::System::Single focusTargetSafeDistance; // 0x7C
		::miHoYo::HYG::WorldEdit::EditorRegionViewMode _lastConstraintMode; // 0x80
		::UnityEngine::Vector3 _focusFollowEnd; // 0x84
		::UnityEngine::LayerMask TerrainLayer; // 0x90
		::System::Single _focusJumpFromProgress; // 0x94
		::UnityEngine::Vector3 _focusFollowStart; // 0x98
		::System::Single _focusArmLenEnd; // 0xA4
		::System::Single _focusArmLenStart; // 0xA8
		::miHoYo::HYG::HYGCamera::CollisionOptions zoomOptions; // 0xAC
		::System::Single focusPenetrationSafeDistance; // 0xB0
		::miHoYo::HYG::HYGCamera::CollisionOptions outOfLimitOptions; // 0xB4
		::miHoYo::HYG::UGC::Region::RegionId _lastConstraintRoom; // 0xB8
		::System::Single _focusTotalDuration; // 0xC0
		::System::Single _focusJumpToProgress; // 0xC4
		::miHoYo::HYG::HYGCamera::CollisionOptions moveOptions; // 0xC8
		::miHoYo::HYG::HYGCamera::CollisionOptions upDownOptions; // 0xCC
		::System::Boolean _focusHasPenetration; // 0xD0
		::System::Boolean enableDynamicDistanceMoveSensitivity; // 0xD1
		::System::Byte _padding2[0x2];
		::miHoYo::HYG::HYGCamera::CollisionOptions rotateOptions; // 0xD4
		::UnityEngine::Vector3 _focusSphericalDir; // 0xD8
		::System::Single protectRadius; // 0xE4
		::System::Single _focusElapsed; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE__CTOR_OFFSET))(this);
		}

		::System::Void HandleCancelFocus(::A5E00AD6C676B13B BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::A5E00AD6C676B13B))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_HANDLECANCELFOCUS_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean TestOutOfLimit(::UnityEngine::Vector3 EE7CC700D0D559AB, ::UnityEngine::Vector3 E98DF407115C18BB, ::UnityEngine::Vector3& F97E6A1D59245BCB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TESTOUTOFLIMIT_OFFSET))(this, EE7CC700D0D559AB, E98DF407115C18BB, F97E6A1D59245BCB);
		}

		::System::Void PrepareConstraintIfNot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_PREPARECONSTRAINTIFNOT_OFFSET))(this);
		}

		::System::Boolean get_IsFocusTaskActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_GET_ISFOCUSTASKACTIVE_OFFSET))(this);
		}

		::System::Boolean TestTerrainCollision(::UnityEngine::Vector3 EE7CC700D0D559AB, ::UnityEngine::Vector3 BD91D284BF92C452)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TESTTERRAINCOLLISION_OFFSET))(this, EE7CC700D0D559AB, BD91D284BF92C452);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void PreUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_PREUPDATEDATA_OFFSET))(this);
		}

		::System::Boolean TryComputeRegionConstraintBounds(::miHoYo::HYG::WorldEdit::EditorRegionViewMode AD0883B4E44D676B, ::miHoYo::HYG::UGC::Region::RegionId BAB8A82313B3CEA9, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::WorldEdit::EditorRegionViewMode, ::miHoYo::HYG::UGC::Region::RegionId, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TRYCOMPUTEREGIONCONSTRAINTBOUNDS_OFFSET))(this, AD0883B4E44D676B, BAB8A82313B3CEA9, A8ED4D0DFAAA0FDA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnZoomCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONZOOMCALLBACK_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void _OnMoveCallback_g__DealMoveOpt_45_0(::miHoYo::HYG::HYGCamera::CollisionOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CollisionOptions))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE__ONMOVECALLBACK_G__DEALMOVEOPT_45_0_OFFSET))(this, BF9A2017C2C9C7C6);
		}

		::System::Void ValidateFocusTarget(::System::Single& EB551190CD965A8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_VALIDATEFOCUSTARGET_OFFSET))(this, EB551190CD965A8D);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void HandleFocusCmd(::F4EC0A727F62FD8C BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::F4EC0A727F62FD8C))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_HANDLEFOCUSCMD_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Vector3 miHoYo_HYG_VegetationVisualizer_IPivot_get_worldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_MIHOYO_HYG_VEGETATIONVISUALIZER_IPIVOT_GET_WORLDPOSITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean TryComputeOutdoorConstraintBounds(::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TRYCOMPUTEOUTDOORCONSTRAINTBOUNDS_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void PrecomputePenetration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_PRECOMPUTEPENETRATION_OFFSET))(this);
		}

		::System::Void OnRotateCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONROTATECALLBACK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_PreUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_PREUPDATEDATA_OFFSET))(this);
		}

		::System::Void TickFocusTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_TICKFOCUSTASK_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Boolean get_EditCameraStateOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_GET_EDITCAMERASTATEONLY_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_INIT_OFFSET))(this);
		}

		::System::Void FinishFocusTask(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_FINISHFOCUSTASK_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void _OnUpDownCallback_g__DealUpDownOpt_44_0(::miHoYo::HYG::HYGCamera::CollisionOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CollisionOptions))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE__ONUPDOWNCALLBACK_G__DEALUPDOWNOPT_44_0_OFFSET))(this, BF9A2017C2C9C7C6);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnMoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONMOVECALLBACK_OFFSET))(this);
		}

		::System::Void OnUpDownCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINMODULE_ONUPDOWNCALLBACK_OFFSET))(this);
		}
	};
}
