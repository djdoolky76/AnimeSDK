#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xBE28DF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CameraModeEntry_CameraModeDisplay_TypeDefinitionIndex = 10872;

	class CameraModeEntry_CameraModeDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
