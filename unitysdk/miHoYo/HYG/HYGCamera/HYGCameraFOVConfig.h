#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0x8E05B30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E05DB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_LERP_OFFSET UNITYSDK_OFFSET(0x8E05C60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_PARSEDATA_OFFSET UNITYSDK_OFFSET(0x8E059D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0x8E05E70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E05B10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0x8E05B20)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0x8E05E60)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraFOVConfig_TypeDefinitionIndex = 21373;

	class HYGCameraFOVConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::System::Single fov; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraStateConfig* ParseData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_PARSEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void Lerp(::miHoYo::HYG::HYGCamera::HYGCameraStateConfig* F4191CE07968336A, ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig* F057CEE851D2D769, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*, ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_LERP_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, E3528DD04464D710);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVCONFIG_UNAPPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
