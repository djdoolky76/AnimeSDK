#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OANOMDCDOIK.h"

#define MOLEMOLE_UIURBANMAPPOINTWIDGETCONTEXT___C__DISPLAYCLASS25_0__CALCULATESECTIONUNLOCK_B__0_OFFSET UNITYSDK_OFFSET(0x1A1E2760)
#define MOLEMOLE_UIURBANMAPPOINTWIDGETCONTEXT___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1E2750)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapPointWidgetContext___c__DisplayClass25_0_TypeDefinitionIndex = 65391;

	class UIUrbanMapPointWidgetContext___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::System::Int32 partnerID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPOINTWIDGETCONTEXT___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _CalculateSectionUnlock_b__0(::OANOMDCDOIK sectionID)
		{
			return ((::System::Boolean(*)(::PVOID, ::OANOMDCDOIK))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPOINTWIDGETCONTEXT___C__DISPLAYCLASS25_0__CALCULATESECTIONUNLOCK_B__0_OFFSET))(this, sectionID);
		}
	};
}
