#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_AHJJAPOHEIO_OFFSET UNITYSDK_OFFSET(0x13329340)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1332A2B0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_CCKJEKMFJON_OFFSET UNITYSDK_OFFSET(0x1332A1D0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x13329FB0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x13329F20)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x13329C40)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x13329430)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_IKOHHIIDIGK_OFFSET UNITYSDK_OFFSET(0x133292F0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_KPBAGDJHHNH_OFFSET UNITYSDK_OFFSET(0x1332A130)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_OHICBEMDGLC_OFFSET UNITYSDK_OFFSET(0x13329510)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x1332A050)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x13329D70)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13329170)
#define MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x13329F10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventEffect_TypeDefinitionIndex = 65630;

	class AnimatorEventEffect : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::System::String* EffectPatternName; // 0x50
		::System::String* AttachPointName; // 0x58
		::MoleMole::Config::ConfigPosRot* EffectConfigPosRot; // 0x60
		::System::Single OverrideScaleX; // 0x68
		::System::Single OverrideScaleY; // 0x6C
		::System::Single OverrideScaleZ; // 0x70
		::System::Byte _padding0[0x4];
		::MoleMole::Config::EffectAutoDynamicValue* EffectAutoDynamic; // 0x78
		::System::Int32 effectPatternHash; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_TOSTRING_OFFSET))(this);
		}

		::System::Void IKOHHIIDIGK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_IKOHHIIDIGK_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP);
		}

		::System::Void AHJJAPOHEIO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_AHJJAPOHEIO_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_HKKFEMLAFBD_OFFSET))(this);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void OHICBEMDGLC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_OHICBEMDGLC_OFFSET))(this, GKLLGGAELNG, JIFKLPMPILA);
		}

		::System::Void KPBAGDJHHNH(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_KPBAGDJHHNH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void CCKJEKMFJON(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_CCKJEKMFJON_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTEFFECT_BAFJFFOCDAC_OFFSET))(this);
		}
	};
}
