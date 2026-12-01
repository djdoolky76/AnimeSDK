#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"
#include "unitysdk/MoleMole/Config/AnimatorEventShowTipEntry_ShowTipEntryConfig.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class Object; }
namespace System { class String; }

#define MEFLGNBDNHI_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x1B00BB30)
#define MEFLGNBDNHI_DFKBJMLPFJM_OFFSET UNITYSDK_OFFSET(0x1B00BA50)
#define MEFLGNBDNHI_DMOPMKFBIMN_OFFSET UNITYSDK_OFFSET(0x1B00B2A0)
#define MEFLGNBDNHI_HCBKJJOJOIO_OFFSET UNITYSDK_OFFSET(0x1B00B670)
#define MEFLGNBDNHI_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x1B00BAA0)
#define MEFLGNBDNHI_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x1B00B7F0)
#define MEFLGNBDNHI_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x1B00AFF0)
#define MEFLGNBDNHI_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x1B00BBD0)
#define MEFLGNBDNHI_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x1B00B900)
#define MEFLGNBDNHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00BA40)

inline static constexpr unsigned int MEFLGNBDNHI_TypeDefinitionIndex = 68588;

class MEFLGNBDNHI : public ::MoleMole::Config::AnimatorEvent
{
public:
	::Il2CppArray<::System::Object*>* EBGCJODIFJB; // 0x50
	::System::Single KCAANLMNJMD; // 0x58
	::System::Int32 BIEAIIEBPFD; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFLGNBDNHI__CTOR_OFFSET))(this);
	}

	::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
	}

	::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_ICDGJCMHNJB_OFFSET))(this);
	}

	::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
	}

	::System::Void DFKBJMLPFJM(::System::String* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_DFKBJMLPFJM_OFFSET))(this, DIPAMCOIFKL);
	}

	::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
	{
		return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_HKKFEMLAFBD_OFFSET))(this);
	}

	::System::Void HCBKJJOJOIO(::MoleMole::Config::AnimatorEventShowTipEntry_ShowTipEntryConfig CDIMPHGKGOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventShowTipEntry_ShowTipEntryConfig))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_HCBKJJOJOIO_OFFSET))(this, CDIMPHGKGOG);
	}

	::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Int32 DMOPMKFBIMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_DMOPMKFBIMN_OFFSET))(this);
	}

	::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MEFLGNBDNHI_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
