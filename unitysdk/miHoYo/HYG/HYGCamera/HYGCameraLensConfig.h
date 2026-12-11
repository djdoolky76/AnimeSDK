#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xA778F60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7790D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0xA7791E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA7791B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xA778F50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0xA7791D0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraLensConfig_TypeDefinitionIndex = 2947;

	class HYGCameraLensConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::System::Boolean overrideFarClipPlane; // 0x10
		::System::Boolean overrideNearClipPlane; // 0x11
		::System::Byte _padding0[0x2];
		::System::Single farClipPlane; // 0x14
		::System::Single nearClipPlane; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALENSCONFIG_UNAPPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
