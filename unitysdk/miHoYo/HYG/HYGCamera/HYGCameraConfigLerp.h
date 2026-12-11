#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class CameraCurve;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraStateConfig; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9CD190)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_INITSTARTLERPDATA_OFFSET UNITYSDK_OFFSET(0xC9CC9D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xC9CD3F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xC9CD2E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xC9CC850)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_UPDATELERP_OFFSET UNITYSDK_OFFSET(0xC9CCE80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP__CTOR_OFFSET UNITYSDK_OFFSET(0xC9CC680)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9CD3D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xC9CC840)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xC9CD540)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xC9CD3E0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraConfigLerp_TypeDefinitionIndex = 15158;

	class HYGCameraConfigLerp : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*>* _currConfigs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*>* _startConfigs; // 0x20
		::CameraCurve* lerpCurve; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*>* targetConfigs; // 0x30
		::System::Int32 _lerpState; // 0x38
		::System::Boolean shouldRecoverOnDisable; // 0x3C
		::System::Boolean useLinearLerpCurve; // 0x3D
		::System::Byte _padding0[0x2];
		::System::Single lerpDuration; // 0x40
		::System::Single _lerpRatio; // 0x44
		::System::Single _lerpStartTimer; // 0x48
		::System::Single lerpStartTime; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_UPDATEDATA_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void InitStartLerpData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_INITSTARTLERPDATA_OFFSET))(this);
		}

		::System::Void UpdateLerp(::System::Single AF12AF06A47A6EC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_UPDATELERP_OFFSET))(this, AF12AF06A47A6EC8);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACONFIGLERP___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}
	};
}
