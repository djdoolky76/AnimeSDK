#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define MIIMODGNOFF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1D9FD6B0)
#define MIIMODGNOFF_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x1D9FD610)
#define MIIMODGNOFF_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x1D9FD580)
#define MIIMODGNOFF_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x1D9FD330)
#define MIIMODGNOFF_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x1D9FD040)
#define MIIMODGNOFF_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x1D9FD6F0)
#define MIIMODGNOFF_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x1D9FD430)
#define MIIMODGNOFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D9FCF80)
#define MIIMODGNOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FD570)

inline static constexpr unsigned int MIIMODGNOFF_TypeDefinitionIndex = 64575;

class MIIMODGNOFF : public ::MoleMole::Config::AnimatorEvent
{
public:
	::System::Single LONKPMCEMEP; // 0x50
	::System::Boolean KBLPNFMFLHC; // 0x54
	::System::Boolean HBCHHKFHDPM; // 0x55

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMODGNOFF__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMODGNOFF_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MIIMODGNOFF_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMODGNOFF_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIIMODGNOFF_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMODGNOFF_HKKFEMLAFBD_OFFSET))(this);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIIMODGNOFF_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMODGNOFF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MIIMODGNOFF_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
