#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBBFCOKIDCD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17F0D5F0)
#define KBBFCOKIDCD_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x17F0D550)
#define KBBFCOKIDCD_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x17F0D710)
#define KBBFCOKIDCD_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x17F0D220)
#define KBBFCOKIDCD_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x17F0CD80)
#define KBBFCOKIDCD_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x17F0D630)
#define KBBFCOKIDCD_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x17F0D390)
#define KBBFCOKIDCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17F0CCC0)
#define KBBFCOKIDCD__CTOR_OFFSET UNITYSDK_OFFSET(0x17F0D530)

inline static constexpr unsigned int KBBFCOKIDCD_TypeDefinitionIndex = 43093;

class KBBFCOKIDCD : public ::MoleMole::Config::AnimatorEvent
{
public:
	::System::String* LNFJMOAPMCL; // 0x50
	::System::String* BGMJBPILAPC; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* PDKLOAICDDH; // 0x60
	::System::UInt32 BJLBPDKHIJF; // 0x68
	::System::Boolean IKLDNOOGCMG; // 0x6C
	::System::Boolean JFDPHODIAIB; // 0x6D
	::System::Boolean DGMEPCEEGDJ; // 0x6E
	::System::Boolean FHLOILJMHPH; // 0x6F
	::System::Single EHCLCCNAMAB; // 0x70
	::System::Single CDFFMGIHGEM; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBFCOKIDCD__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBFCOKIDCD_HKKFEMLAFBD_OFFSET))(this);
	}
};
