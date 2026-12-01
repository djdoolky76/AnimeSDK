#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS117_0__CTOR_OFFSET UNITYSDK_OFFSET(0x190FEF70)
#define MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS117_0__SHOWQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x190FEF80)

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsRowWidgetController___c__DisplayClass117_0_TypeDefinitionIndex = 44471;

	class UIMissionTipsRowWidgetController___c__DisplayClass117_0 : public ::System::Object
	{
	public:
		::System::Int32 questId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS117_0__CTOR_OFFSET))(this);
		}

		::System::String* _ShowQuest_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS117_0__SHOWQUEST_B__0_OFFSET))(this);
		}
	};
}
