#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMainCityChatPlayWidgetController; }
namespace MoleMole::GalGame { class SpeakerActionCfg; }
namespace System { class String; }

#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x157E7710)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS67_0__PLAYVOICEANDSOUNDEVENT_B__0_OFFSET UNITYSDK_OFFSET(0x157E7720)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS67_0__PLAYVOICEANDSOUNDEVENT_B__1_OFFSET UNITYSDK_OFFSET(0x157E7860)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityChatPlayWidgetController___c__DisplayClass67_0_TypeDefinitionIndex = 68679;

	class UIMainCityChatPlayWidgetController___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::MoleMole::UIMainCityChatPlayWidgetController* __4__this; // 0x10
		::System::String* voiceKey; // 0x18
		::MoleMole::GalGame::SpeakerActionCfg* speakerCfg; // 0x20
		::System::String* soundEventKey; // 0x28
		::System::UInt32 resources; // 0x30
		::System::UInt32 sequence; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayVoiceAndSoundEvent_b__0(::System::UInt32 pendingId, ::System::UInt32 playingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS67_0__PLAYVOICEANDSOUNDEVENT_B__0_OFFSET))(this, pendingId, playingId);
		}

		::System::Void _PlayVoiceAndSoundEvent_b__1(::System::UInt32 pendingId, ::System::UInt32 playingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS67_0__PLAYVOICEANDSOUNDEVENT_B__1_OFFSET))(this, pendingId, playingId);
		}
	};
}
