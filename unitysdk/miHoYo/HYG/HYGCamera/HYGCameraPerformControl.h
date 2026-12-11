#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CameraParam; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_ENTERPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xAC6B4E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_GETNEXTVCAMHANDLER_OFFSET UNITYSDK_OFFSET(0xAC6B6E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_INIT_OFFSET UNITYSDK_OFFSET(0xAC6AE90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xAC6B1B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xAC6B8A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xAC6B3E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6B650)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xAC6B870)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xAC6B3D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xAC6B890)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xAC6B880)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraPerformControl_TypeDefinitionIndex = 4704;

	class HYGCameraPerformControl : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCamera*>* vCamPool; // 0x18
		::Cinemachine::CinemachineVirtualCamera* _curVCam; // 0x20
		::Cinemachine::CinemachineVirtualCamera* _alternativeVcam; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_INIT_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_UPDATEDATA_OFFSET))(this);
		}

		::Cinemachine::CinemachineVirtualCamera* GetNextVCamHandler()
		{
			return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_GETNEXTVCAMHANDLER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void EnterPerformance(::miHoYo::HYG::Performance::CameraParam* E088FFC6B3A8E72C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CameraParam*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPERFORMCONTROL_ENTERPERFORMANCE_OFFSET))(this, E088FFC6B3A8E72C);
		}
	};
}
