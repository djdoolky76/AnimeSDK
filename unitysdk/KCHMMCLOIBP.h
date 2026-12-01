#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCHMMCLOIBP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x182B0130)
#define KCHMMCLOIBP_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x182B0090)
#define KCHMMCLOIBP_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x182B0000)
#define KCHMMCLOIBP_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x182AEC10)
#define KCHMMCLOIBP_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x182AE6C0)
#define KCHMMCLOIBP_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x182B0170)
#define KCHMMCLOIBP_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x182AF4C0)
#define KCHMMCLOIBP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x182AE600)
#define KCHMMCLOIBP__CTOR_OFFSET UNITYSDK_OFFSET(0x182AFE20)

inline static constexpr unsigned int KCHMMCLOIBP_TypeDefinitionIndex = 48143;

class KCHMMCLOIBP : public ::MoleMole::Config::AnimatorEvent
{
public:
	::System::Collections::Generic::List_1<::System::String*>* MBGFJGOINOM; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BBMCICPELGB; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* PPDGIJPCMDO; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* ELBALIJJJPF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHMMCLOIBP__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_HKKFEMLAFBD_OFFSET))(this);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + KCHMMCLOIBP_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
