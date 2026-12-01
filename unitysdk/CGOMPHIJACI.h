#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define CGOMPHIJACI_CMHJMHJIHLC_OFFSET UNITYSDK_OFFSET(0x1837B170)
#define CGOMPHIJACI_GPPIINDBLAJ_OFFSET UNITYSDK_OFFSET(0x1837B180)
#define CGOMPHIJACI_NMHKIJJAEML_OFFSET UNITYSDK_OFFSET(0x1837B150)
#define CGOMPHIJACI_OBPJICFAKNN_OFFSET UNITYSDK_OFFSET(0x1837B160)
#define CGOMPHIJACI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1837AF80)
#define CGOMPHIJACI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1837AED0)
#define CGOMPHIJACI__CTOR_OFFSET UNITYSDK_OFFSET(0x1837B0C0)

inline static constexpr unsigned int CGOMPHIJACI_TypeDefinitionIndex = 74126;

class CGOMPHIJACI : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* _GEJHNEPGKNL_k__BackingField; // 0x28
	::UnityEngine::CanvasGroup* _GBGJBAFMBOL_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOMPHIJACI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGOMPHIJACI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void NMHKIJJAEML(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + CGOMPHIJACI_NMHKIJJAEML_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* OBPJICFAKNN()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOMPHIJACI_OBPJICFAKNN_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOMPHIJACI_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void CMHJMHJIHLC(::UnityEngine::CanvasGroup* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*))((::PBYTE)hIl2Cpp + CGOMPHIJACI_CMHJMHJIHLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::CanvasGroup* GPPIINDBLAJ()
	{
		return ((::UnityEngine::CanvasGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOMPHIJACI_GPPIINDBLAJ_OFFSET))(this);
	}
};
