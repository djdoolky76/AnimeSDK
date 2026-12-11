#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraManager_F1DA12DB5CED2B4F.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_B2536272A00151DB_EA0EAED73E9FFA0E_OFFSET UNITYSDK_OFFSET(0xCFFF3A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_B2536272A00151DB__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFB5B0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraManager_B2536272A00151DB_TypeDefinitionIndex = 1670;

	class HYGCameraManager_B2536272A00151DB : public ::miHoYo::HYG::HYGCamera::HYGCameraManager_F1DA12DB5CED2B4F
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_B2536272A00151DB__CTOR_OFFSET))(this);
		}

		::System::Boolean EA0EAED73E9FFA0E(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_B2536272A00151DB_EA0EAED73E9FFA0E_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
