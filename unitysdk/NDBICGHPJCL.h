#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define NDBICGHPJCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16EF9490)
#define NDBICGHPJCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16EF93C0)
#define NDBICGHPJCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16EF91D0)
#define NDBICGHPJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x16EF9480)

inline static constexpr unsigned int NDBICGHPJCL_TypeDefinitionIndex = 65608;

class NDBICGHPJCL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBICGHPJCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDBICGHPJCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBICGHPJCL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDBICGHPJCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
