#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define AILMIIOHJNL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x13A89650)
#define AILMIIOHJNL_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x13A89440)
#define AILMIIOHJNL_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x13A894E0)
#define AILMIIOHJNL_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x13A89210)
#define AILMIIOHJNL_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x13A88F70)
#define AILMIIOHJNL_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x13A89570)
#define AILMIIOHJNL_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x13A89300)
#define AILMIIOHJNL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13A88EB0)
#define AILMIIOHJNL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A89430)

inline static constexpr unsigned int AILMIIOHJNL_TypeDefinitionIndex = 66287;

class AILMIIOHJNL : public ::MoleMole::Config::AnimatorEvent
{
public:
	::System::Single AECLHNKEKLK; // 0x50
	::System::Single JELEMDACHCL; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILMIIOHJNL__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AILMIIOHJNL_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + AILMIIOHJNL_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + AILMIIOHJNL_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AILMIIOHJNL_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AILMIIOHJNL_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + AILMIIOHJNL_HKKFEMLAFBD_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + AILMIIOHJNL_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AILMIIOHJNL_BAFJFFOCDAC_OFFSET))(this);
	}
};
