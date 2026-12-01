#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OCHEBMMAJMB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xC956AC0)
#define OCHEBMMAJMB_OJPOLBOEOFM_OFFSET UNITYSDK_OFFSET(0xC9567D0)
#define OCHEBMMAJMB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xC9569C0)
#define OCHEBMMAJMB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xC9565C0)
#define OCHEBMMAJMB__CTOR_OFFSET UNITYSDK_OFFSET(0xC956AB0)

inline static constexpr unsigned int OCHEBMMAJMB_TypeDefinitionIndex = 87210;

class OCHEBMMAJMB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FEDCKPNALOM; // 0x18
	::FBHGBBPGIDE* NCDPBBLNCBG; // 0x20
	::FBHGBBPGIDE* BIBNMFILJIJ; // 0x28
	::FBHGBBPGIDE* BCABLHJDGON; // 0x30
	::UnityEngine::RectTransform* FLLKOFDGFMC; // 0x38
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* KEJEPDGGDAN; // 0x40
	::FBHGBBPGIDE* DOGMGDIIBKK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IPIEMKBGNDG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHEBMMAJMB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCHEBMMAJMB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCHEBMMAJMB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OJPOLBOEOFM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCHEBMMAJMB_OJPOLBOEOFM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHEBMMAJMB_OOMHGIGLFKE_OFFSET))(this);
	}
};
