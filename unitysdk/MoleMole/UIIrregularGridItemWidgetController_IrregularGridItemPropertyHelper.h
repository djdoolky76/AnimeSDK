#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class PGMHFOFPNIN_1;

#define MOLEMOLE_UIIRREGULARGRIDITEMWIDGETCONTROLLER_IRREGULARGRIDITEMPROPERTYHELPER_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x19B509A0)
#define MOLEMOLE_UIIRREGULARGRIDITEMWIDGETCONTROLLER_IRREGULARGRIDITEMPROPERTYHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x19B50A20)

namespace MoleMole
{
	inline static constexpr unsigned int UIIrregularGridItemWidgetController_IrregularGridItemPropertyHelper_TypeDefinitionIndex = 71291;

	class UIIrregularGridItemWidgetController_IrregularGridItemPropertyHelper : public ::NDJMLGEEHAC
	{
	public:
		::PGMHFOFPNIN_1<::System::Boolean>* IsSelect; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIIRREGULARGRIDITEMWIDGETCONTROLLER_IRREGULARGRIDITEMPROPERTYHELPER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIIRREGULARGRIDITEMWIDGETCONTROLLER_IRREGULARGRIDITEMPROPERTYHELPER_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
