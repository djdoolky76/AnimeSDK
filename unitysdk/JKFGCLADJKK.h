#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JKFGCLADJKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C9277F0)
#define JKFGCLADJKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C927760)
#define JKFGCLADJKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9275E0)
#define JKFGCLADJKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9277E0)

inline static constexpr unsigned int JKFGCLADJKK_TypeDefinitionIndex = 68863;

class JKFGCLADJKK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFGCLADJKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKFGCLADJKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFGCLADJKK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKFGCLADJKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
