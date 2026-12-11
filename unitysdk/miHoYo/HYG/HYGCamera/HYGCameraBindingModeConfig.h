#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineTransposer_BindingMode.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC6DAB50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6DAC90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6DAC70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC6DAC80)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraBindingModeConfig_TypeDefinitionIndex = 13859;

	class HYGCameraBindingModeConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::Cinemachine::CinemachineTransposer_BindingMode bindingMode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABINDINGMODECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
