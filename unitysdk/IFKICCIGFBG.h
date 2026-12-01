#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define IFKICCIGFBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166C0630)
#define IFKICCIGFBG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166C04C0)
#define IFKICCIGFBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166C0240)
#define IFKICCIGFBG__CTOR_OFFSET UNITYSDK_OFFSET(0x166C0620)

inline static constexpr unsigned int IFKICCIGFBG_TypeDefinitionIndex = 68378;

class IFKICCIGFBG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IGOHOGEOJBM; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* KIEEDGJFPPM; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::EBCLJGKEICM* JHBMDLNNABN; // 0x48
	::UnityEngine::CanvasGroup* BAIHPNOOKMM; // 0x50
	::EBCLJGKEICM* OJPPBJAELBF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKICCIGFBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFKICCIGFBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFKICCIGFBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKICCIGFBG_OOMHGIGLFKE_OFFSET))(this);
	}
};
