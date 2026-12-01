#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIStrategyGuideSkillRecommendRowWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define DFHJCKDADAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A0D7C0)
#define DFHJCKDADAN_NBCFEGCHPIN_OFFSET UNITYSDK_OFFSET(0x19A0D590)
#define DFHJCKDADAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A0D770)
#define DFHJCKDADAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A0D3D0)
#define DFHJCKDADAN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0D7B0)

inline static constexpr unsigned int DFHJCKDADAN_TypeDefinitionIndex = 52406;

class DFHJCKDADAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EHLFBHNPGAI; // 0x18
	::UnityEngine::RectTransform* LEKABADMOKB; // 0x20
	::UnityEngine::RectTransform* ECMPPIJJEPP; // 0x28
	::UnityEngine::RectTransform* BHBFAPAMOGG; // 0x30
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIStrategyGuideSkillRecommendRowWidgetController*>*>* HCNJDOMHCGG; // 0x38
	::UnityEngine::RectTransform* IFPEHDACKIF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHJCKDADAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFHJCKDADAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFHJCKDADAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFHJCKDADAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIStrategyGuideSkillRecommendRowWidgetController*>*>* NBCFEGCHPIN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIStrategyGuideSkillRecommendRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFHJCKDADAN_NBCFEGCHPIN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
