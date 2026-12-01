#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFMCCLOMMD.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_RESEARCHTABTYPEFILTER_PREDICATE_OFFSET UNITYSDK_OFFSET(0x1A86C980)
#define MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_RESEARCHTABTYPEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A86C970)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleManageInfoWidgetController_ResearchTabTypeFilter_TypeDefinitionIndex = 40978;

	class UISuibianTempleManageInfoWidgetController_ResearchTabTypeFilter : public ::System::Object
	{
	public:
		::FMFMCCLOMMD researchTabType; // 0x10

		::System::Void _ctor(::FMFMCCLOMMD researchTabType)
		{
			return ((::System::Void(*)(::PVOID, ::FMFMCCLOMMD))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_RESEARCHTABTYPEFILTER__CTOR_OFFSET))(this, researchTabType);
		}

		::System::Boolean Predicate(::HOPAGHBLINB* product)
		{
			return ((::System::Boolean(*)(::PVOID, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_RESEARCHTABTYPEFILTER_PREDICATE_OFFSET))(this, product);
		}
	};
}
