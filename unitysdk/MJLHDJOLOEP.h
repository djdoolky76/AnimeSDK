#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }

#define MJLHDJOLOEP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15D6DD40)
#define MJLHDJOLOEP_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x15D6DE10)
#define MJLHDJOLOEP_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x15D6DD80)
#define MJLHDJOLOEP_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x15D6D9E0)
#define MJLHDJOLOEP_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x15D6D7F0)
#define MJLHDJOLOEP_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x15D6DC60)
#define MJLHDJOLOEP_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x15D6DB00)
#define MJLHDJOLOEP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15D6D730)
#define MJLHDJOLOEP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6DC50)

inline static constexpr unsigned int MJLHDJOLOEP_TypeDefinitionIndex = 56530;

class MJLHDJOLOEP : public ::MoleMole::Config::AnimatorEvent
{
public:
	::MoleMole::Config::ConfigPosRot* KAJLICDPLGP; // 0x50
	::System::String* KMGGDDGAPMC; // 0x58
	::System::String* AFOMAGLDJPL; // 0x60
	::System::Boolean CEEKNEACIFD; // 0x68
	::System::Boolean DFJJILCCIBN; // 0x69
	::System::Byte _padding0[0x2];
	::MoleMole::Config::ScreenEffectType CJNEDLLNAHD; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLHDJOLOEP__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_TOSTRING_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_BAFJFFOCDAC_OFFSET))(this);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_HKKFEMLAFBD_OFFSET))(this);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MJLHDJOLOEP_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
