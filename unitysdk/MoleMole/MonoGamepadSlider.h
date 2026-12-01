#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadModule.h"
#include "unitysdk/UnityEngine/RectTransform_Axis.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/MonoGamepadSlider_NAHFGJCCJJG.h"

namespace UnityEngine::UI { class Slider; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define MOLEMOLE_MONOGAMEPADSLIDER_BNIOPNLIAJK_OFFSET UNITYSDK_OFFSET(0x14F143A0)
#define MOLEMOLE_MONOGAMEPADSLIDER_CEIHBBFFGFM_OFFSET UNITYSDK_OFFSET(0x14F17700)
#define MOLEMOLE_MONOGAMEPADSLIDER_CMAKNCFMEKO_OFFSET UNITYSDK_OFFSET(0x14F17870)
#define MOLEMOLE_MONOGAMEPADSLIDER_DBCLIOLGIEB_OFFSET UNITYSDK_OFFSET(0x14F17A60)
#define MOLEMOLE_MONOGAMEPADSLIDER_ECIKKJHNBIJ_OFFSET UNITYSDK_OFFSET(0x14F158B0)
#define MOLEMOLE_MONOGAMEPADSLIDER_EHEAHBNEGPG_OFFSET UNITYSDK_OFFSET(0x14F170B0)
#define MOLEMOLE_MONOGAMEPADSLIDER_EOABMKOJONL_OFFSET UNITYSDK_OFFSET(0x14F161F0)
#define MOLEMOLE_MONOGAMEPADSLIDER_FOHGEOEKJKB_OFFSET UNITYSDK_OFFSET(0x14F150E0)
#define MOLEMOLE_MONOGAMEPADSLIDER_GKAIAIFEIGH_OFFSET UNITYSDK_OFFSET(0x14F17060)
#define MOLEMOLE_MONOGAMEPADSLIDER_HIHLKINOMOF_OFFSET UNITYSDK_OFFSET(0x14F17190)
#define MOLEMOLE_MONOGAMEPADSLIDER_HOHDCGNFCHO_OFFSET UNITYSDK_OFFSET(0x14F177B0)
#define MOLEMOLE_MONOGAMEPADSLIDER_HPEPOAJMOMG_OFFSET UNITYSDK_OFFSET(0x14F179D0)
#define MOLEMOLE_MONOGAMEPADSLIDER_IGHJMENIJAO_OFFSET UNITYSDK_OFFSET(0x14F171A0)
#define MOLEMOLE_MONOGAMEPADSLIDER_IPBMHAEIEFK_OFFSET UNITYSDK_OFFSET(0x14F16190)
#define MOLEMOLE_MONOGAMEPADSLIDER_ISFUNCTIONENABLED_OFFSET UNITYSDK_OFFSET(0x14F15550)
#define MOLEMOLE_MONOGAMEPADSLIDER_ISTEMPWORKABLE_OFFSET UNITYSDK_OFFSET(0x14F153D0)
#define MOLEMOLE_MONOGAMEPADSLIDER_JCBMICJAMAC_OFFSET UNITYSDK_OFFSET(0x14F171B0)
#define MOLEMOLE_MONOGAMEPADSLIDER_JDGAGMDIANE_OFFSET UNITYSDK_OFFSET(0x14F16780)
#define MOLEMOLE_MONOGAMEPADSLIDER_JEMBBHMGEOC_OFFSET UNITYSDK_OFFSET(0x14F17910)
#define MOLEMOLE_MONOGAMEPADSLIDER_KDEOOKHMFAG_OFFSET UNITYSDK_OFFSET(0x14F15950)
#define MOLEMOLE_MONOGAMEPADSLIDER_KDNLBNEDKEC_OFFSET UNITYSDK_OFFSET(0x14F170E0)
#define MOLEMOLE_MONOGAMEPADSLIDER_KGAHEAIPNMD_OFFSET UNITYSDK_OFFSET(0x14F15180)
#define MOLEMOLE_MONOGAMEPADSLIDER_KLBOCADNENK_OFFSET UNITYSDK_OFFSET(0x14F14A80)
#define MOLEMOLE_MONOGAMEPADSLIDER_KOABBBIHNOP_OFFSET UNITYSDK_OFFSET(0x14F14B00)
#define MOLEMOLE_MONOGAMEPADSLIDER_LAFLOJLDKKP_OFFSET UNITYSDK_OFFSET(0x14F17880)
#define MOLEMOLE_MONOGAMEPADSLIDER_LLLPMEACDFB_OFFSET UNITYSDK_OFFSET(0x14F14480)
#define MOLEMOLE_MONOGAMEPADSLIDER_LNNABECDDON_OFFSET UNITYSDK_OFFSET(0x14F16AB0)
#define MOLEMOLE_MONOGAMEPADSLIDER_NGJGABMOKOI_OFFSET UNITYSDK_OFFSET(0x14F14430)
#define MOLEMOLE_MONOGAMEPADSLIDER_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x14F15BE0)
#define MOLEMOLE_MONOGAMEPADSLIDER_SETOVERRIDESLIDESTEP_OFFSET UNITYSDK_OFFSET(0x14F14330)
#define MOLEMOLE_MONOGAMEPADSLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F16A10)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadSlider_TypeDefinitionIndex = 62946;

	class MonoGamepadSlider : public ::MoleMole::MonoGamepadModule
	{
	public:
		::UnityEngine::UI::Extension::UISlider* _slider; // 0xF8
		::UnityEngine::UI::Slider* _unitySlider; // 0x100
		::System::Single _slideStep; // 0x108
		::MoleMole::InputLogicEventType _slideNegativeEvent; // 0x10C
		::MoleMole::InputLogicEventType _slidePositiveEvent; // 0x110
		::MoleMole::InputLogicEventType _slideAxisEvent; // 0x114
		::System::Boolean _allowLoop; // 0x118
		::System::Byte _padding0[0x7];
		::UnityEngine::UI::Extension::UIButtonEx* _addButton; // 0x120
		::UnityEngine::UI::Extension::UIButtonEx* _reduceButton; // 0x128
		::System::Boolean _enablePressSpeedUp; // 0x130
		::System::Byte _padding1[0x3];
		::System::Single AOBJBMANPLO; // 0x134
		::System::Single GOPAGFLKCLG; // 0x138
		::System::Single DOEPCCNNBCF; // 0x13C
		::System::Single OAIHBBPDIJK; // 0x140

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER__CTOR_OFFSET))(this);
		}

		::System::Void SetOverrideSlideStep(::System::Single MCNEKGJFPEL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_SETOVERRIDESLIDESTEP_OFFSET))(this, MCNEKGJFPEL);
		}

		::System::Void BNIOPNLIAJK(::System::Boolean PJPBOHLAFDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_BNIOPNLIAJK_OFFSET))(this, PJPBOHLAFDB);
		}

		::System::Void KLBOCADNENK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_KLBOCADNENK_OFFSET))(this);
		}

		::System::Void FOHGEOEKJKB(::System::Boolean PJPBOHLAFDB, ::System::Boolean FDECNPCMKLO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_FOHGEOEKJKB_OFFSET))(this, PJPBOHLAFDB, FDECNPCMKLO);
		}

		::System::Boolean KGAHEAIPNMD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_KGAHEAIPNMD_OFFSET))(this);
		}

		::System::Boolean IsTempWorkable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_ISTEMPWORKABLE_OFFSET))(this);
		}

		::System::Boolean IsFunctionEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_ISFUNCTIONENABLED_OFFSET))(this);
		}

		::System::Void ECIKKJHNBIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_ECIKKJHNBIJ_OFFSET))(this);
		}

		::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_PPHPFGEBHAG_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Boolean EOABMKOJONL(::System::Single CPKLHODDLBG, ::System::Boolean BPHDICGDGOD, ::System::Boolean ENNGMHEFIHB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_EOABMKOJONL_OFFSET))(this, CPKLHODDLBG, BPHDICGDGOD, ENNGMHEFIHB);
		}

		::UnityEngine::RectTransform_Axis JDGAGMDIANE()
		{
			return ((::UnityEngine::RectTransform_Axis(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_JDGAGMDIANE_OFFSET))(this);
		}

		::System::Boolean KDNLBNEDKEC(::MoleMole::InputActionEvent JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_KDNLBNEDKEC_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::System::Single EHEAHBNEGPG(::System::Single BKIKGKLNNNJ, ::System::Single MLDKJGPIENO, ::System::Single NEHCFJOIMHL, ::MoleMole::MonoGamepadSlider_NAHFGJCCJJG& param_3)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::MoleMole::MonoGamepadSlider_NAHFGJCCJJG&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_EHEAHBNEGPG_OFFSET))(BKIKGKLNNNJ, MLDKJGPIENO, NEHCFJOIMHL, param_3);
		}

		::System::Single IPBMHAEIEFK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_IPBMHAEIEFK_OFFSET))(this);
		}

		::System::Boolean GKAIAIFEIGH(::System::Boolean BPHDICGDGOD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_GKAIAIFEIGH_OFFSET))(this, BPHDICGDGOD);
		}

		::System::Void HIHLKINOMOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_HIHLKINOMOF_OFFSET))(this);
		}

		::System::Void IGHJMENIJAO(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_IGHJMENIJAO_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LLLPMEACDFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_LLLPMEACDFB_OFFSET))(this);
		}

		::System::Void KOABBBIHNOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_KOABBBIHNOP_OFFSET))(this);
		}

		::System::Void CEIHBBFFGFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_CEIHBBFFGFM_OFFSET))(this);
		}

		::System::Void HOHDCGNFCHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_HOHDCGNFCHO_OFFSET))(this);
		}

		::System::Void NGJGABMOKOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_NGJGABMOKOI_OFFSET))(this);
		}

		::System::Void CMAKNCFMEKO(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_CMAKNCFMEKO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Int32 LNNABECDDON(::System::Single DMIKFHBALAC, ::System::Boolean BPHDICGDGOD, ::System::Boolean ENNGMHEFIHB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_LNNABECDDON_OFFSET))(this, DMIKFHBALAC, BPHDICGDGOD, ENNGMHEFIHB);
		}

		::System::Void KDEOOKHMFAG(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_KDEOOKHMFAG_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Boolean LAFLOJLDKKP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_LAFLOJLDKKP_OFFSET))(this);
		}

		::System::Void JEMBBHMGEOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_JEMBBHMGEOC_OFFSET))(this);
		}

		::System::Void JCBMICJAMAC(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_JCBMICJAMAC_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean HPEPOAJMOMG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_HPEPOAJMOMG_OFFSET))(this);
		}

		::System::Boolean DBCLIOLGIEB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSLIDER_DBCLIOLGIEB_OFFSET))(this);
		}
	};
}
