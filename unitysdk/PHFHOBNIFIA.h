#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHollowCardItemBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PHFHOBNIFIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CA72150)
#define PHFHOBNIFIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CA72060)
#define PHFHOBNIFIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CA71E90)
#define PHFHOBNIFIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA72140)

inline static constexpr unsigned int PHFHOBNIFIA_TypeDefinitionIndex = 94998;

class PHFHOBNIFIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIHollowCardItemBtnWidgetController*>* ANGGCIAOAIB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFHOBNIFIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHFHOBNIFIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFHOBNIFIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHFHOBNIFIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
