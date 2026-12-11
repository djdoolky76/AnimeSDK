#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITINITCONFIGHOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE2C150)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraRoomEditInitConfigHouse_TypeDefinitionIndex = 16439;

	class HYGCameraRoomEditInitConfigHouse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITINITCONFIGHOUSE__CTOR_OFFSET))(this);
		}
	};
}
