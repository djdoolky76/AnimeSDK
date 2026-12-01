#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"
#include "unitysdk/MoleMole/Config/AnimatorEventWriteAIParamEntry_ParaType.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1AB000D0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x1AAFFFA0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x1AB00040)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x1AAFFC20)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x1AAFF840)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x1AAFFEC0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x1AAFFD50)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1AAFF750)
#define MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAFFEB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventWriteAIParam_TypeDefinitionIndex = 73452;

	class AnimatorEventWriteAIParam : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::MoleMole::Config::AnimatorEventWriteAIParamEntry_ParaType paraType; // 0x50
		::System::Byte _padding0[0x4];
		::System::String* paramName; // 0x58
		::System::Single floatParamValue; // 0x60
		::System::Int32 intParamValue; // 0x64
		::System::String* stringParamValue; // 0x68
		::System::Boolean boolParamValue; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_HKKFEMLAFBD_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTWRITEAIPARAM_BAFJFFOCDAC_OFFSET))(this);
		}
	};
}
