#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define OPNCLCELIGJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15054980)
#define OPNCLCELIGJ_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x150549C0)
#define OPNCLCELIGJ_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x15054A60)
#define OPNCLCELIGJ_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x15054770)
#define OPNCLCELIGJ_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x150544D0)
#define OPNCLCELIGJ_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x150548A0)
#define OPNCLCELIGJ_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x15054630)
#define OPNCLCELIGJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15054410)
#define OPNCLCELIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15054890)

inline static constexpr unsigned int OPNCLCELIGJ_TypeDefinitionIndex = 73942;

class OPNCLCELIGJ : public ::MoleMole::Config::AnimatorEvent
{
public:
	::System::Boolean PENEFEPDENK; // 0x50
	::System::Boolean OJAKBKPAPLG; // 0x51
	::System::Byte _padding0[0x2];
	::System::Single AKIALPOJBCB; // 0x54
	::System::Single DDCNAECAICC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNCLCELIGJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* EKNAMHLIHAO, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, EKNAMHLIHAO, OOGACAPHOGJ);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNCLCELIGJ_HKKFEMLAFBD_OFFSET))(this);
	}
};
