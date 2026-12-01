#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x16C07980)
#define MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x16C078F0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x16C07640)
#define MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x16C077D0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x16C07A20)
#define MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x16C07710)
#define MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x16C078E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventSendBehaviorTreeEvent_TypeDefinitionIndex = 93197;

	class AnimatorEventSendBehaviorTreeEvent : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::System::String* EventName; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* EKNAMHLIHAO, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, EKNAMHLIHAO, OOGACAPHOGJ);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_HKKFEMLAFBD_OFFSET))(this);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTSENDBEHAVIORTREEEVENT_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}
	};
}
