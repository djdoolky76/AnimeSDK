#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBCPCBDJODE;
namespace MoleMole { class UIMainCityChatPlayWidgetController; }
namespace MoleMole::GalGame { class SpeakerActionCfg; }
namespace System { class String; }

#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF323F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityChatPlayWidgetController___c__DisplayClass68_0_TypeDefinitionIndex = 68671;

	class UIMainCityChatPlayWidgetController___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::HBCPCBDJODE* endedCallback; // 0x10
		::MoleMole::GalGame::SpeakerActionCfg* speakerCfg; // 0x18
		::System::String* voiceKey; // 0x20
		::MoleMole::UIMainCityChatPlayWidgetController* __4__this; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}
	};
}
