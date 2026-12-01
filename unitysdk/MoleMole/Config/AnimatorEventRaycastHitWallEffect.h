#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace MoleMole::Config { class HitWallCameraShakeConfig; }
namespace MoleMole::Config { class RaycastHitWallEffectConfig; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x13643FA0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x13643F00)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x13643FE0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x13643C00)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x13643B10)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x13643E20)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x13643CD0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13643A50)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x13643E10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventRaycastHitWallEffect_TypeDefinitionIndex = 93249;

	class AnimatorEventRaycastHitWallEffect : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::MoleMole::Config::RaycastHitWallEffectConfig* _currentConfig; // 0x50
		::MoleMole::Config::HitWallCameraShakeConfig* _shakeConfig; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_TOSTRING_OFFSET))(this);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_BAFJFFOCDAC_OFFSET))(this);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRAYCASTHITWALLEFFECT_HKKFEMLAFBD_OFFSET))(this);
		}
	};
}
