#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASCENEDOF__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B55E0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSceneDOF_TypeDefinitionIndex = 7379;

	class HYGCameraSceneDOF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASCENEDOF__CTOR_OFFSET))(this);
		}
	};
}
