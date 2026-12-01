#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKOFDPGKIGC.h"
#include "unitysdk/FIGCFKJLDCI_CKCLOJDJCDG.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ANIMATOREVENT_AHJJAPOHEIO_OFFSET UNITYSDK_OFFSET(0x175D8920)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_CBBFDKBAMOC_OFFSET UNITYSDK_OFFSET(0x175D93F0)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_CIKFGFPFMIH_OFFSET UNITYSDK_OFFSET(0x175D8AE0)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x175D9CC0)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_FHPACGFEMJL_OFFSET UNITYSDK_OFFSET(0x175D9AD0)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_GET_NEEDHANDLEBEFOREPHYSICS_OFFSET UNITYSDK_OFFSET(0x175D8720)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_GET_NEEDPRELOAD_OFFSET UNITYSDK_OFFSET(0x175D8770)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_ICDGJCMHNJB_OFFSET UNITYSDK_OFFSET(0x175D8A40)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_IDFJLINDGAE_OFFSET UNITYSDK_OFFSET(0x175D89B0)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_IKOHHIIDIGK_OFFSET UNITYSDK_OFFSET(0x175D88D0)
#define MOLEMOLE_CONFIG_ANIMATOREVENT_PJDABMOEEBC_OFFSET UNITYSDK_OFFSET(0x175D8A80)
#define MOLEMOLE_CONFIG_ANIMATOREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x175D87C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEvent_TypeDefinitionIndex = 77601;

	class AnimatorEvent : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* AnimateZoneTags; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* AnimateZoneTagsBlackList; // 0x18
		::System::Collections::Generic::List_1<::System::Tuple_2<::System::String*, ::MoleMole::Config::EntityType>*>* MPAnimateZoneTagsWhiteList; // 0x20
		::System::Collections::Generic::List_1<::System::Tuple_2<::System::String*, ::MoleMole::Config::EntityType>*>* MPAnimateZoneTagsBlackList; // 0x28
		::System::Single normalizedTime; // 0x30
		::System::Boolean maxFrame; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 frame; // 0x38
		::System::Boolean forceTrigger; // 0x3C
		::System::Boolean forceTriggerOnTransitionIn; // 0x3D
		::System::Boolean forceTriggerOnTransitionOut; // 0x3E
		::System::Byte _padding1[0x1];
		::CKOFDPGKIGC _callbackFlags; // 0x40
		::System::Byte _padding2[0x4];
		::System::Type* typeCache; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_NeedHandleBeforePhysics()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_GET_NEEDHANDLEBEFOREPHYSICS_OFFSET))(this);
		}

		::System::Boolean get_NeedPreload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_GET_NEEDPRELOAD_OFFSET))(this);
		}

		::System::Void IKOHHIIDIGK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_IKOHHIIDIGK_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP);
		}

		::System::Void AHJJAPOHEIO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_AHJJAPOHEIO_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::System::Void IDFJLINDGAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DKDEPLEBEDP* MJBGFEIAHBP, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HLKABICNFAG, ::FIGCFKJLDCI_CKCLOJDJCDG DALFKDMLAKO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DKDEPLEBEDP*, ::System::Single, ::System::Single, ::System::Single, ::FIGCFKJLDCI_CKCLOJDJCDG))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_IDFJLINDGAE_OFFSET))(this, GKLLGGAELNG, MJBGFEIAHBP, KNIJMGMHKNA, GPMPDIGCOMM, HLKABICNFAG, DALFKDMLAKO);
		}

		::MoleMole::Config::AnimatorEventEntry* ICDGJCMHNJB()
		{
			return ((::MoleMole::Config::AnimatorEventEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_ICDGJCMHNJB_OFFSET))(this);
		}

		::System::Void PJDABMOEEBC(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* EKNAMHLIHAO, ::System::String* OOGACAPHOGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_PJDABMOEEBC_OFFSET))(this, HFEKEOAHPJP, EKNAMHLIHAO, OOGACAPHOGJ);
		}

		::System::Boolean CIKFGFPFMIH(::DKDEPLEBEDP* MJBGFEIAHBP)
		{
			return ((::System::Boolean(*)(::PVOID, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_CIKFGFPFMIH_OFFSET))(this, MJBGFEIAHBP);
		}

		::System::Void CBBFDKBAMOC(::MoleMole::Config::AnimatorEventEntry* HNMBJGBPPFA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_CBBFDKBAMOC_OFFSET))(this, HNMBJGBPPFA);
		}

		::System::Void FHPACGFEMJL(::MoleMole::Config::AnimatorEventEntry* HNMBJGBPPFA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_FHPACGFEMJL_OFFSET))(this, HNMBJGBPPFA);
		}

		::MoleMole::Config::AnimatorEvent* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::AnimatorEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENT_DFKGBHLNJNB_OFFSET))(this);
		}
	};
}
