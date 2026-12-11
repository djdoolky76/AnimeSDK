#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SwitchEntryDisplay.h"

#define MIHOYO_HYG_DOFENTRY_DOFDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB46E020)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOFEntry_DOFDisplay_TypeDefinitionIndex = 949;

	class DOFEntry_DOFDisplay : public ::miHoYo::HYG::SwitchEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOFENTRY_DOFDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
