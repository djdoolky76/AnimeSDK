#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLEKHBNDJEI_MIGJJEEAKLI.h"
#include "unitysdk/System/Object.h"

class JBODCDCJGAE;

#define MOLEMOLE_UITRIDICEITEMCOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A88BA70)
#define MOLEMOLE_UITRIDICEITEMCOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS17_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1A88BA80)

namespace MoleMole
{
	inline static constexpr unsigned int UITriDiceItemCollectWidgetController___c__DisplayClass17_0_TypeDefinitionIndex = 66161;

	class UITriDiceItemCollectWidgetController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::BLEKHBNDJEI_MIGJJEEAKLI luckType; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITRIDICEITEMCOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshView_b__0(::JBODCDCJGAE* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::JBODCDCJGAE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITRIDICEITEMCOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS17_0__REFRESHVIEW_B__0_OFFSET))(this, item);
		}
	};
}
