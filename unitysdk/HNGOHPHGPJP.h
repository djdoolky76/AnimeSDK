#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HNGOHPHGPJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1306EC70)
#define HNGOHPHGPJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1306EBE0)
#define HNGOHPHGPJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1306EA60)
#define HNGOHPHGPJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1306EC60)

inline static constexpr unsigned int HNGOHPHGPJP_TypeDefinitionIndex = 71922;

class HNGOHPHGPJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::RectTransform* ICEEFIFDLKF; // 0x20
	::FBHGBBPGIDE* KPIGLJEMNBM; // 0x28
	::UnityEngine::RectTransform* OAJJGKPNIJC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGOHPHGPJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNGOHPHGPJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNGOHPHGPJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGOHPHGPJP_OOMHGIGLFKE_OFFSET))(this);
	}
};
