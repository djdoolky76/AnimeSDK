#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMainCityChatPlayWidgetController; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS81_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1864C960)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS81_0__PLAYNARRATORFADEIN_G__PLAY_0_OFFSET UNITYSDK_OFFSET(0x1864C970)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityChatPlayWidgetController___c__DisplayClass81_0_TypeDefinitionIndex = 68666;

	class UIMainCityChatPlayWidgetController___c__DisplayClass81_0 : public ::System::Object
	{
	public:
		::System::Action* onComplete; // 0x10
		::System::String* fadeInAnim; // 0x18
		::MoleMole::UIMainCityChatPlayWidgetController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS81_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNarratorFadeIn_g__Play_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS81_0__PLAYNARRATORFADEIN_G__PLAY_0_OFFSET))(this);
		}
	};
}
