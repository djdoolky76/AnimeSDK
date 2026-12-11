#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_USEPROPCOMBOCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x888E680)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UsePropComboContext_TypeDefinitionIndex = 19495;

	class UsePropComboContext : public ::System::Object
	{
	public:
		::System::Single duration; // 0x10
		::System::Single delay; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_USEPROPCOMBOCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
