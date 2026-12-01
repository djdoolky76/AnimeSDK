#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace MoleMole::Config { class ConfigSoundActionGeneral; }
namespace System { class String; }

#define OMPNFBKDJOJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14A66680)
#define OMPNFBKDJOJ_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x14A667A0)
#define OMPNFBKDJOJ_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x14A66840)
#define OMPNFBKDJOJ_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x14A66410)
#define OMPNFBKDJOJ_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x14A65CF0)
#define OMPNFBKDJOJ_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x14A666C0)
#define OMPNFBKDJOJ_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x14A66520)
#define OMPNFBKDJOJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14A65C30)
#define OMPNFBKDJOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A66670)

inline static constexpr unsigned int OMPNFBKDJOJ_TypeDefinitionIndex = 86155;

class OMPNFBKDJOJ : public ::MoleMole::Config::AnimatorEvent
{
public:
	::MoleMole::Config::ConfigSoundActionGeneral* FKHFJAFPAKP; // 0x50
	::MoleMole::Config::ConfigSoundActionGeneral* EEGJLNBJNBI; // 0x58
	::System::String* JOGLCDGPPPK; // 0x60
	::System::String* BGCCAGHOCEH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPNFBKDJOJ_HKKFEMLAFBD_OFFSET))(this);
	}
};
