#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define BLCBIGJGPJH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1421BFB0)
#define BLCBIGJGPJH_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x1421C160)
#define BLCBIGJGPJH_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x1421BFF0)
#define BLCBIGJGPJH_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x1421BD40)
#define BLCBIGJGPJH_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x1421BBD0)
#define BLCBIGJGPJH_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x1421C080)
#define BLCBIGJGPJH_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x1421BE50)
#define BLCBIGJGPJH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1421BB10)
#define BLCBIGJGPJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1421BFA0)

inline static constexpr unsigned int BLCBIGJGPJH_TypeDefinitionIndex = 53773;

class BLCBIGJGPJH : public ::MoleMole::Config::AnimatorEvent
{
public:
	::System::String* BGMJBPILAPC; // 0x50
	::System::String* NHFBFKDJCDG; // 0x58
	::System::String* ADMBAEBCANA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBIGJGPJH__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_BAFJFFOCDAC_OFFSET))(this);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_HKKFEMLAFBD_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BLCBIGJGPJH_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
