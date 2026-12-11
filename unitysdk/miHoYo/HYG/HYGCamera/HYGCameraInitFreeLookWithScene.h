#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITFREELOOKWITHSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E5240)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraInitFreeLookWithScene_TypeDefinitionIndex = 2732;

	class HYGCameraInitFreeLookWithScene
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAINITFREELOOKWITHSCENE__CTOR_OFFSET))(this);
		}
	};
}
