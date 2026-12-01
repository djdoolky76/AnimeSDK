#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DBKCLKPDJBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17648680)
#define DBKCLKPDJBA_OCJNEMIBLIF_OFFSET UNITYSDK_OFFSET(0x17648450)
#define DBKCLKPDJBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17648630)
#define DBKCLKPDJBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17648230)
#define DBKCLKPDJBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17648670)

inline static constexpr unsigned int DBKCLKPDJBA_TypeDefinitionIndex = 79997;

class DBKCLKPDJBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CMNHECCBFBO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MJNHHEFDBNG; // 0x28
	::UnityEngine::RectTransform* EBCCGPCFMIM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PGKGKGLDNOG; // 0x38
	::JCDKDPFBJEG* HIALICNBMHK; // 0x40
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x48
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* LNHENAKDGCM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKCLKPDJBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBKCLKPDJBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* OCJNEMIBLIF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBKCLKPDJBA_OCJNEMIBLIF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBKCLKPDJBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKCLKPDJBA_OOMHGIGLFKE_OFFSET))(this);
	}
};
