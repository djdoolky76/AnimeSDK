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

#define DJIBAOHJIDH_BKDKIOMPFJI_OFFSET UNITYSDK_OFFSET(0x19312E60)
#define DJIBAOHJIDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x193130D0)
#define DJIBAOHJIDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19313040)
#define DJIBAOHJIDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19312CA0)
#define DJIBAOHJIDH__CTOR_OFFSET UNITYSDK_OFFSET(0x193130C0)

inline static constexpr unsigned int DJIBAOHJIDH_TypeDefinitionIndex = 47091;

class DJIBAOHJIDH : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIHadalZone_LevelInfo_BossCard_V2_WidgetController*>* IGLCNEPONMC; // 0x18
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* PCEKPJHHMBB; // 0x20
	::UnityEngine::RectTransform* LECEADNONGB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MLNDHHHHBJE; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38
	::UnityEngine::RectTransform* BILOBDKNACM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIBAOHJIDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJIBAOHJIDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIBAOHJIDH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJIBAOHJIDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BKDKIOMPFJI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJIBAOHJIDH_BKDKIOMPFJI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
