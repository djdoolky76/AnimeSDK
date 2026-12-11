#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraBindingModeConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraFollowOffsetConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xCEE4C10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEE49B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0xCEE4AE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE4B80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xCEE4BF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0xCEE4C00)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraTransposerConfig_TypeDefinitionIndex = 16720;

	class HYGCameraTransposerConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraFollowOffsetConfig* followOffset; // 0x10
		::miHoYo::HYG::HYGCamera::HYGCameraBindingModeConfig* bindingMode; // 0x18
		::System::Boolean overrideBindingMode; // 0x20
		::System::Boolean overrideFollowOffset; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG_UNAPPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
