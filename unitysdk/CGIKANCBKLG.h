#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CGIKANCBKLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13945A60)
#define CGIKANCBKLG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x139459D0)
#define CGIKANCBKLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13945830)
#define CGIKANCBKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x13945A50)

inline static constexpr unsigned int CGIKANCBKLG_TypeDefinitionIndex = 94912;

class CGIKANCBKLG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::RectTransform* GOEFAPEKLBC; // 0x20
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x28
	::FBHGBBPGIDE* BNCJBDKAOCE; // 0x30
	::UnityEngine::RectTransform* PAJFIBDFCFJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIKANCBKLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGIKANCBKLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIKANCBKLG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGIKANCBKLG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
