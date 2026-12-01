#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define OJNHCMPDJDE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19270100)
#define OJNHCMPDJDE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19270070)
#define OJNHCMPDJDE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1926FEC0)
#define OJNHCMPDJDE__CTOR_OFFSET UNITYSDK_OFFSET(0x192700F0)

inline static constexpr unsigned int OJNHCMPDJDE_TypeDefinitionIndex = 88219;

class OJNHCMPDJDE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::RectTransform* LHONKIJDFBO; // 0x20
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x38
	::UnityEngine::RectTransform* DLOCDEONALE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNHCMPDJDE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJNHCMPDJDE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJNHCMPDJDE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNHCMPDJDE_OOMHGIGLFKE_OFFSET))(this);
	}
};
