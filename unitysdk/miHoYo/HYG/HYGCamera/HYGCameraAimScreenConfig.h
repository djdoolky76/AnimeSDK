#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC540D80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC540F50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC540F30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC540F20)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraAimScreenConfig_TypeDefinitionIndex = 1424;

	class HYGCameraAimScreenConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::System::Single screenY; // 0x10
		::System::Single screenX; // 0x14
		::System::Boolean overrideScreenY; // 0x18
		::System::Boolean overrideScreenX; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAIMSCREENCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
