#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHollowCardOptionItemWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define EPKEBCOLEFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154DF8F0)
#define EPKEBCOLEFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154DF820)
#define EPKEBCOLEFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154DF680)
#define EPKEBCOLEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x154DF8E0)

inline static constexpr unsigned int EPKEBCOLEFO_TypeDefinitionIndex = 68653;

class EPKEBCOLEFO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* CDHFAHFAHLL; // 0x18
	::UnityEngine::RectTransform* BOBGFMHJNNA; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIHollowCardOptionItemWidgetController*>* BKLLONOBFNP; // 0x28
	::UnityEngine::RectTransform* KPIINOIPOEH; // 0x30
	::UnityEngine::RectTransform* NEMCNOHKAJI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKEBCOLEFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPKEBCOLEFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKEBCOLEFO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPKEBCOLEFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
