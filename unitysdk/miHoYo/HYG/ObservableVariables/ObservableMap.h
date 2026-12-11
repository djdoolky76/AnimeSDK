#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OBSERVABLEVARIABLES_OBSERVABLEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xC779CD0)

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableMap_TypeDefinitionIndex = 14123;

	class ObservableMap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OBSERVABLEVARIABLES_OBSERVABLEMAP__CTOR_OFFSET))(this);
		}
	};
}
