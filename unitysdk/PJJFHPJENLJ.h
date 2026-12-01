#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoHollowGuideConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define PJJFHPJENLJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D0BE070)
#define PJJFHPJENLJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D0BDF80)
#define PJJFHPJENLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D0BDD70)
#define PJJFHPJENLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0BE060)

inline static constexpr unsigned int PJJFHPJENLJ_TypeDefinitionIndex = 57706;

class PJJFHPJENLJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x18
	::FBHGBBPGIDE* ALACDHHBKPJ; // 0x20
	::UnityEngine::CanvasGroup* HEDEOMKMHJP; // 0x28
	::UnityEngine::RectTransform* INAPIGHHPNP; // 0x30
	::UnityEngine::RectTransform* CBNABJEMEML; // 0x38
	::UnityEngine::Animation* FOAEBJICAAM; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48
	::MoleMole::MonoHollowGuideConfig* LJCBHDIOOEK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJFHPJENLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJJFHPJENLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJFHPJENLJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJJFHPJENLJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
