#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class MHYDepthOfField;
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraDOFSetting; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraSphericalControl; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_APPLYZOOMDOFMAPPING_OFFSET UNITYSDK_OFFSET(0xB781FF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_COMPUTEFOCUSDISTANCE_OFFSET UNITYSDK_OFFSET(0xB7824B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_GET_EDITCAMERASTATEONLY_OFFSET UNITYSDK_OFFSET(0xB782B40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB782760)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_INIT_OFFSET UNITYSDK_OFFSET(0xB782B60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB782D30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB782900)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xB7822E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF__CCTOR_OFFSET UNITYSDK_OFFSET(0xB781EA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF__CTOR_OFFSET UNITYSDK_OFFSET(0xB781ED0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB782D20)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB782B50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB781FE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB782750)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xB781E90)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraTerrainEditDOF_TypeDefinitionIndex = 8731;

	class HYGCameraTerrainEditDOF : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet__hitResults()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraTerrainEditDOF_TypeDefinitionIndex)->GetStaticField(0xC948, 2);
		}
		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* defaultSetting; // 0x18
		::UnityEngine::AnimationCurve* zoomToFStopCurve; // 0x20
		::MHYDepthOfField* _dof; // 0x28
		::UnityEngine::AnimationCurve* zoomToFocusRangeBackwardCurve; // 0x30
		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* _runtimeSetting; // 0x38
		::miHoYo::HYG::HYGCamera::HYGCameraSphericalControl* _sphericalControl; // 0x40
		::UnityEngine::AnimationCurve* zoomToFocusRangeForwardCurve; // 0x48
		::System::Single _flushedFocusRangeForward; // 0x50
		::System::Single fallbackFocusDistance; // 0x54
		::System::Single _flushedFStop; // 0x58
		::System::Boolean usePercentMode; // 0x5C
		::System::Boolean enableZoomBlurMapping; // 0x5D
		::System::Boolean zeroOnMobile; // 0x5E
		::System::Boolean _isValid; // 0x5F
		::System::Single maxRayDistance; // 0x60
		::System::Single _flushedFocusDis; // 0x64
		::UnityEngine::LayerMask terrainLayer; // 0x68
		::System::Single _flushedFocusRangeBackward; // 0x6C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void ApplyZoomDOFMapping(::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* FBB57872A8B7C604)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_APPLYZOOMDOFMAPPING_OFFSET))(this, FBB57872A8B7C604);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_UPDATEDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Boolean get_EditCameraStateOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_GET_EDITCAMERASTATEONLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Single ComputeFocusDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_COMPUTEFOCUSDISTANCE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATERRAINEDITDOF_ONSTATEDISABLE_OFFSET))(this);
		}
	};
}
