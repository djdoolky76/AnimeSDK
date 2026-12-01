#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Battle/MaterialPropertyModifierExtraParams.h"
#include "unitysdk/MoleMole/Config/AnimatorEvent.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1AAFF390)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_CJGKADGEPOO_OFFSET UNITYSDK_OFFSET(0x1AAFF210)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_HKKFEMLAFBD_OFFSET UNITYSDK_OFFSET(0x1AAFF180)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x1AAFEE80)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x1AAFEA40)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_PBBIIMPEMNB_OFFSET UNITYSDK_OFFSET(0x1AAFF2B0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x1AAFEFE0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1AAFE900)
#define MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAFF170)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventMaterialPropertyModifier_TypeDefinitionIndex = 51766;

	class AnimatorEventMaterialPropertyModifier : public ::MoleMole::Config::AnimatorEvent
	{
	public:
		::System::String* Tag; // 0x50
		::System::Int32 Priority; // 0x58
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* RenderList; // 0x60
		::System::String* Key; // 0x68
		::System::Boolean ApplyAllRenderers; // 0x70
		::System::Byte _padding1[0x7];
		::System::String* AttachPoint; // 0x78
		::MoleMole::Battle::MaterialPropertyModifierExtraParams ExtraParams; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_TOSTRING_OFFSET))(this);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* JJDKMNOOJCC, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, JJDKMNOOJCC, OOGACAPHOGJ);
		}

		::MoleMole::Config::AnimatorEventEntry* HKKFEMLAFBD()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_HKKFEMLAFBD_OFFSET))(this);
		}

		::System::Void CJGKADGEPOO(::MoleMole::Config::AnimatorEventEntry* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_CJGKADGEPOO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void PBBIIMPEMNB(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::DKDEPLEBEDP* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::System::Single KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::FIGCFKJLDCI_CKCLOJDJCDG PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_PBBIIMPEMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTMATERIALPROPERTYMODIFIER_BAFJFFOCDAC_OFFSET))(this);
		}
	};
}
