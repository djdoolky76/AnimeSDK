#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NKPLAEFBOIJ;

#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFROWWIDGETCONTROLLER___C__DISPLAYCLASS14_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9A0B30)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFROWWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYTRIGGERFIRSTSHOWNEWBIE_B__1_OFFSET UNITYSDK_OFFSET(0x1B9A0B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightInLevelBuffRowWidgetController___c__DisplayClass14_1_TypeDefinitionIndex = 44212;

	template <typename T>
	class UIScaryNightInLevelBuffRowWidgetController___c__DisplayClass14_1 : public ::System::Object
	{
	public:
		::NKPLAEFBOIJ* executor; // 0x10
		::System::Boolean pausedByUs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFROWWIDGETCONTROLLER___C__DISPLAYCLASS14_1__CTOR_OFFSET))(this);
		}

		::System::Void _TryTriggerFirstShowNewbie_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFROWWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYTRIGGERFIRSTSHOWNEWBIE_B__1_OFFSET))(this);
		}
	};
}
