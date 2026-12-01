#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIABBattlePhaseWidgetController; }
namespace MoleMole { class UIABInLevelGeneralWidgetController; }
namespace MoleMole { class UIABStandbyPhaseWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MHJOHBLDNCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DE8F20)
#define MHJOHBLDNCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DE8E20)
#define MHJOHBLDNCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DE8AC0)
#define MHJOHBLDNCB__CTOR_OFFSET UNITYSDK_OFFSET(0x14DE8F10)

inline static constexpr unsigned int MHJOHBLDNCB_TypeDefinitionIndex = 60688;

class MHJOHBLDNCB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DHEJMIMPHIK; // 0x18
	::MoleMole::MonoGamepadRegion* LNMBKBBDJDA; // 0x20
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x28
	::MoleMole::MonoGamepadRegion* DFJGPGPDPLI; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIABBattlePhaseWidgetController*>* FCFDMMJLOGG; // 0x38
	::MoleMole::MonoGamepadNestedListDelegate* JJENBFIFNCI; // 0x40
	::UnityEngine::RectTransform* JLBGEECFDMJ; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIABStandbyPhaseWidgetController*>* FPCFBMHFJDI; // 0x50
	::UnityEngine::RectTransform* LFDGBEAMKCN; // 0x58
	::UnityEngine::RectTransform* DCJAHIGANKE; // 0x60
	::MoleMole::MonoGamepadNestedListDelegate* LBOHPBBOBIJ; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HEFPFDPPKOC; // 0x70
	::UnityEngine::Transform* MPHINAEPENF; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UIABInLevelGeneralWidgetController*>* HFGNBIDLIAL; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* GANCKFLEOOD; // 0x88
	::MoleMole::MonoGamepadNestedListDelegate* PNDEFJFKFDB; // 0x90
	::UnityEngine::RectTransform* ECJOABNKFAK; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJOHBLDNCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_OOMHGIGLFKE_OFFSET))(this);
	}
};
