#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class KNNCJLEMCJA;

#define MOLEMOLE_UISUIBIANTEMPLEEXPEDITIONBANGBOOHEADWIDGETCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16658D60)
#define MOLEMOLE_UISUIBIANTEMPLEEXPEDITIONBANGBOOHEADWIDGETCONTROLLER_VIEWMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16658D50)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleExpeditionBangbooHeadWidgetController_ViewModel_TypeDefinitionIndex = 68874;

	class UISuibianTempleExpeditionBangbooHeadWidgetController_ViewModel : public ::NDJMLGEEHAC
	{
	public:
		::System::Void _ctor(::KNNCJLEMCJA* autoDisposePool)
		{
			return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEEXPEDITIONBANGBOOHEADWIDGETCONTROLLER_VIEWMODEL__CTOR_OFFSET))(this, autoDisposePool);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEEXPEDITIONBANGBOOHEADWIDGETCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
