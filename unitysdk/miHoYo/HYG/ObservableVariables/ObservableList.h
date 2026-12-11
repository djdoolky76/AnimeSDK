#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OBSERVABLEVARIABLES_OBSERVABLELIST__CTOR_OFFSET UNITYSDK_OFFSET(0xCF30020)

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableList_TypeDefinitionIndex = 16843;

	class ObservableList : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OBSERVABLEVARIABLES_OBSERVABLELIST__CTOR_OFFSET))(this);
		}
	};
}
