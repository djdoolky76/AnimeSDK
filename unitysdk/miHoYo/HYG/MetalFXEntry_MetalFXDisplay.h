#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SwitchEntryDisplay.h"

#define MIHOYO_HYG_METALFXENTRY_METALFXDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC496B10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MetalFXEntry_MetalFXDisplay_TypeDefinitionIndex = 13026;

	class MetalFXEntry_MetalFXDisplay : public ::miHoYo::HYG::SwitchEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_METALFXDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
