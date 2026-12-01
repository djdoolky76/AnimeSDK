#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHadalZone_LevelInfo_BossCard_V2_WidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define IBNFMEMKMIA_BKDKIOMPFJI_OFFSET UNITYSDK_OFFSET(0x18B340B0)
#define IBNFMEMKMIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B34320)
#define IBNFMEMKMIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B34290)
#define IBNFMEMKMIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B33EC0)
#define IBNFMEMKMIA__CTOR_OFFSET UNITYSDK_OFFSET(0x18B34310)

inline static constexpr unsigned int IBNFMEMKMIA_TypeDefinitionIndex = 43507;

class IBNFMEMKMIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x18
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* PCEKPJHHMBB; // 0x20
	::UnityEngine::RectTransform* BILOBDKNACM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MLNDHHHHBJE; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIHadalZone_LevelInfo_BossCard_V2_WidgetController*>* IGLCNEPONMC; // 0x38
	::UnityEngine::RectTransform* LECEADNONGB; // 0x40
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x48
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFMEMKMIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBNFMEMKMIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFMEMKMIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BKDKIOMPFJI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBNFMEMKMIA_BKDKIOMPFJI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBNFMEMKMIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
