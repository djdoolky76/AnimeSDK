#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x13E0F080)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x13E0EF50)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x13E0EFF0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x13E0ED20)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x13E0E490)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x13E0F0C0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x13E0EE10)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13E0E3D0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0x13E0EF40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventTreasureReward_TypeDefinitionIndex = 68775;

	class AnimatorEventTreasureReward : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::System::Int32 overridePickType; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_TOSTRING_OFFSET))(this);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_HKKFEMLAFBD_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTTREASUREREWARD_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}
	};
}
