#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATECONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xB98ABF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATECONFIG_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0xB98ACA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB98AC90)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraStateConfig_TypeDefinitionIndex = 962;

	class HYGCameraStateConfig : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATECONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATECONFIG_UNAPPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
