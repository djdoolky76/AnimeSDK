#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DDODAODOIOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19637490)
#define DDODAODOIOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19637390)
#define DDODAODOIOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19637180)
#define DDODAODOIOC__CTOR_OFFSET UNITYSDK_OFFSET(0x19637480)

inline static constexpr unsigned int DDODAODOIOC_TypeDefinitionIndex = 79631;

class DDODAODOIOC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0x18
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDODAODOIOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDODAODOIOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDODAODOIOC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDODAODOIOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
