#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECKKMHGKIKI.h"

#define MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__DISPLAYCLASS8_1__CTOR_OFFSET UNITYSDK_OFFSET(0x176CB3A0)
#define MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__DISPLAYCLASS8_1__ONSCROLLITEMUPDATE_B__2_OFFSET UNITYSDK_OFFSET(0x176CB3B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossCardWidgetController___c__DisplayClass8_1_TypeDefinitionIndex = 65742;

	template <typename T>
	class UIVRBossCardWidgetController___c__DisplayClass8_1 : public ::System::Object
	{
	public:
		::System::Int32 materialItemId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__DISPLAYCLASS8_1__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnScrollItemUpdate_b__2(::ECKKMHGKIKI preview)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECKKMHGKIKI))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSCARDWIDGETCONTROLLER___C__DISPLAYCLASS8_1__ONSCROLLITEMUPDATE_B__2_OFFSET))(this, preview);
		}
	};
}
