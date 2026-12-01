#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class ODMAGGLBMDN;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define NHBFJAGAFFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137D0850)
#define NHBFJAGAFFC_MOCFGIBMLLD_OFFSET UNITYSDK_OFFSET(0x137D0480)
#define NHBFJAGAFFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x137D0670)
#define NHBFJAGAFFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137D0050)
#define NHBFJAGAFFC__CTOR_OFFSET UNITYSDK_OFFSET(0x137D0840)

inline static constexpr unsigned int NHBFJAGAFFC_TypeDefinitionIndex = 50687;

class NHBFJAGAFFC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x18
	::UnityEngine::RectTransform* NPPICCGLBLL; // 0x20
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x30
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::ODMAGGLBMDN*>*>* PIHKPCGHFIB; // 0x38
	::EBCLJGKEICM* LNEIBPIJGKL; // 0x40
	::MonoUITableScrollV2* PLBHEOHIIAF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HLDFCFPIANL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EJNBADCFKPI; // 0x58
	::EBCLJGKEICM* BAJELAAHAMG; // 0x60
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x68
	::MonoUITableScrollV2* BFIFMLLAODB; // 0x70
	::EBCLJGKEICM* FMKIHBHBNJP; // 0x78
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* PDAOKEDNOAN; // 0x88
	::UnityEngine::RectTransform* PEFKEIGNCPF; // 0x90
	::EBCLJGKEICM* KDGGDOJEPHC; // 0x98
	::UnityEngine::GameObject* MFBCPMKJMAL; // 0xA0
	::UnityEngine::GameObject* ACPONOEAEAF; // 0xA8
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0xB0
	::EBCLJGKEICM* NIENCALODDN; // 0xB8
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBFJAGAFFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHBFJAGAFFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::ODMAGGLBMDN*>*>* MOCFGIBMLLD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::ODMAGGLBMDN*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHBFJAGAFFC_MOCFGIBMLLD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHBFJAGAFFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBFJAGAFFC_OOMHGIGLFKE_OFFSET))(this);
	}
};
