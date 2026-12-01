#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define CDMBOCOCGLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1836C650)
#define CDMBOCOCGLP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1836C4B0)
#define CDMBOCOCGLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1836C170)
#define CDMBOCOCGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1836C640)

inline static constexpr unsigned int CDMBOCOCGLP_TypeDefinitionIndex = 56462;

class CDMBOCOCGLP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* PINCLJCDIPI; // 0x18
	::FBHGBBPGIDE* IOLOPNDJLCH; // 0x20
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x28
	::FBHGBBPGIDE* CMCDIBNPADP; // 0x30
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x38
	::FBHGBBPGIDE* INFMFDDICKG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LJDGMJLODBH; // 0x48
	::FBHGBBPGIDE* IEGHEDNAJLM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HDJMCFABHEP; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* MHAOBDFIFOL; // 0x60
	::MoleMole::NotificationBadge* HMMNEFGNKBC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BCOIMNODCBA; // 0x70
	::MonoUITableScrollV2* KEAOAOKNPOG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MEKBNDFGPOL; // 0x80
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMBOCOCGLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDMBOCOCGLP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMBOCOCGLP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDMBOCOCGLP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
