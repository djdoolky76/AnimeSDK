#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralHeadRowWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JPDNPEPDIHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179302C0)
#define JPDNPEPDIHB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17930210)
#define JPDNPEPDIHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17930030)
#define JPDNPEPDIHB__CTOR_OFFSET UNITYSDK_OFFSET(0x179302B0)

inline static constexpr unsigned int JPDNPEPDIHB_TypeDefinitionIndex = 63341;

class JPDNPEPDIHB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MPDPLPLDHIJ; // 0x20
	::UnityEngine::RectTransform* EGBCABGFJPG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralHeadRowWidgetController*>* GHJFAGKEAOI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::FBHGBBPGIDE* AFPDKHKKFCK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDNPEPDIHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPDNPEPDIHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDNPEPDIHB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPDNPEPDIHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
