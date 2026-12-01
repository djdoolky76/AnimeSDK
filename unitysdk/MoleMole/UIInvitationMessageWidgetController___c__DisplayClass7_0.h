#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PJPBAKIBHJN;

#define MOLEMOLE_UIINVITATIONMESSAGEWIDGETCONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18836E30)
#define MOLEMOLE_UIINVITATIONMESSAGEWIDGETCONTROLLER___C__DISPLAYCLASS7_0__TRYSENDINVITATION_B__2_OFFSET UNITYSDK_OFFSET(0x18836E40)

namespace MoleMole
{
	inline static constexpr unsigned int UIInvitationMessageWidgetController___c__DisplayClass7_0_TypeDefinitionIndex = 81105;

	class UIInvitationMessageWidgetController___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::PJPBAKIBHJN* trustLvConfig; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINVITATIONMESSAGEWIDGETCONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _TrySendInvitation_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINVITATIONMESSAGEWIDGETCONTROLLER___C__DISPLAYCLASS7_0__TRYSENDINVITATION_B__2_OFFSET))(this);
		}
	};
}
