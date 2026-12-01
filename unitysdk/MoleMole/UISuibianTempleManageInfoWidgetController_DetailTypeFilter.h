#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFEPLMJJLPK.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_DETAILTYPEFILTER_PREDICATE_OFFSET UNITYSDK_OFFSET(0x19818B80)
#define MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_DETAILTYPEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x19818B70)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleManageInfoWidgetController_DetailTypeFilter_TypeDefinitionIndex = 40983;

	class UISuibianTempleManageInfoWidgetController_DetailTypeFilter : public ::System::Object
	{
	public:
		::JFEPLMJJLPK detailType; // 0x10

		::System::Void _ctor(::JFEPLMJJLPK detailType)
		{
			return ((::System::Void(*)(::PVOID, ::JFEPLMJJLPK))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_DETAILTYPEFILTER__CTOR_OFFSET))(this, detailType);
		}

		::System::Boolean Predicate(::HOPAGHBLINB* product)
		{
			return ((::System::Boolean(*)(::PVOID, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_DETAILTYPEFILTER_PREDICATE_OFFSET))(this, product);
		}
	};
}
