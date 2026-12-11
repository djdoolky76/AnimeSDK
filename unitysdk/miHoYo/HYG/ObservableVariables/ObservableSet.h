#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OBSERVABLEVARIABLES_OBSERVABLESET__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B1490)

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableSet_TypeDefinitionIndex = 12640;

	class ObservableSet : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OBSERVABLEVARIABLES_OBSERVABLESET__CTOR_OFFSET))(this);
		}
	};
}
