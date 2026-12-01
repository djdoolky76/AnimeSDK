#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x175DA440)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x175DA3E0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x175DA3A0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x175DA170)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x175DA0E0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x175DA480)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x175DA260)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x175D9FA0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG__CTOR_OFFSET UNITYSDK_OFFSET(0x175DA390)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventDebug_TypeDefinitionIndex = 63975;

	class AnimatorEventDebug : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::System::String* message; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_TOSTRING_OFFSET))(this);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_HKKFEMLAFBD_OFFSET))(this);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTDEBUG_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}
	};
}
