#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAIJBNBJIPK.h"
#include "unitysdk/System/Object.h"

class NLLHBJIKPAK;

#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__DISPLAYCLASS104_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1945FDC0)
#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__DISPLAYCLASS104_0__REFRESHCIRCLEHISTORYMESSAGES_B__0_OFFSET UNITYSDK_OFFSET(0x1945FDD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatWindowWidgetController___c__DisplayClass104_0_TypeDefinitionIndex = 43796;

	class UIChatWindowWidgetController___c__DisplayClass104_0 : public ::System::Object
	{
	public:
		::LAIJBNBJIPK locatorIdentifier; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__DISPLAYCLASS104_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshCircleHistoryMessages_b__0(::NLLHBJIKPAK* context)
		{
			return ((::System::Boolean(*)(::PVOID, ::NLLHBJIKPAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__DISPLAYCLASS104_0__REFRESHCIRCLEHISTORYMESSAGES_B__0_OFFSET))(this, context);
		}
	};
}
