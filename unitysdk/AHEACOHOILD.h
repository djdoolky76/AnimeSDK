#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define AHEACOHOILD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15173260)
#define AHEACOHOILD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15173120)
#define AHEACOHOILD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15172E70)
#define AHEACOHOILD__CTOR_OFFSET UNITYSDK_OFFSET(0x15173250)

inline static constexpr unsigned int AHEACOHOILD_TypeDefinitionIndex = 42137;

class AHEACOHOILD : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* KCAGDHMEOFM; // 0x18
	::EBCLJGKEICM* JHBMDLNNABN; // 0x20
	::MoleMole::UIGeneralButtonController* NABGJGIFCAI; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x38
	::EBCLJGKEICM* APNHPDCAEDM; // 0x40
	::UnityEngine::RectTransform* IALGACANJML; // 0x48
	::FBHGBBPGIDE* GCJPICDPKKI; // 0x50
	::UnityEngine::UI::Extension::UITabButtonGroup* NBMONCGJKGG; // 0x58
	::UnityEngine::RectTransform* HEEFLBLJJHC; // 0x60
	::FBHGBBPGIDE* LELNMKBLMMO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEACOHOILD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHEACOHOILD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHEACOHOILD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEACOHOILD_OOMHGIGLFKE_OFFSET))(this);
	}
};
