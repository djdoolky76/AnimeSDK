#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x136436E0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x13643640)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x13643720)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x13642DC0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x13643020)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x13643560)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x13642ED0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13642D10)
#define MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13643540)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventBlackScreen_TypeDefinitionIndex = 56140;

	class AnimatorEventBlackScreen : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::System::Single Duration; // 0x50
		::System::Byte _padding0[0x4];
		::System::String* Curve; // 0x58
		::System::String* Tag; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_TOSTRING_OFFSET))(this);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* EKNAMHLIHAO, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, EKNAMHLIHAO, OOGACAPHOGJ);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_BAFJFFOCDAC_OFFSET))(this);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTBLACKSCREEN_HKKFEMLAFBD_OFFSET))(this);
		}
	};
}
