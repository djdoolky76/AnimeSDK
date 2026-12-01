#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define LFALGNAODBJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x168FA8F0)
#define LFALGNAODBJ_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x168FA850)
#define LFALGNAODBJ_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x168FA6E0)
#define LFALGNAODBJ_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x168FA470)
#define LFALGNAODBJ_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x168FA370)
#define LFALGNAODBJ_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x168FA770)
#define LFALGNAODBJ_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x168FA590)
#define LFALGNAODBJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x168FA2B0)
#define LFALGNAODBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168FA6D0)

inline static constexpr unsigned int LFALGNAODBJ_TypeDefinitionIndex = 89144;

class LFALGNAODBJ : public ::MoleMole::Config::AnimatorEvent
{
public:
	::System::String* DPCDHBMBJFL; // 0x50
	::System::String* OFADLGIGPBE; // 0x58
	::System::Boolean IPDDLMMALBP; // 0x60
	::System::Byte _padding0[0x3];
	::System::Single OOGNNMCOBFO; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFALGNAODBJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFALGNAODBJ_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + LFALGNAODBJ_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFALGNAODBJ_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LFALGNAODBJ_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFALGNAODBJ_HKKFEMLAFBD_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + LFALGNAODBJ_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LFALGNAODBJ_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFALGNAODBJ_BAFJFFOCDAC_OFFSET))(this);
	}
};
