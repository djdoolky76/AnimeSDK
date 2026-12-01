#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EBFICJNMEJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B69F40)
#define EBFICJNMEJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B69EB0)
#define EBFICJNMEJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B69D10)
#define EBFICJNMEJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19B69F30)

inline static constexpr unsigned int EBFICJNMEJJ_TypeDefinitionIndex = 79536;

class EBFICJNMEJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JOHPHLNHEBJ; // 0x18
	::UnityEngine::RectTransform* BMNNPDOEBMF; // 0x20
	::UnityEngine::RectTransform* DGMPAACKJDL; // 0x28
	::UnityEngine::RectTransform* GGPLPPKGEKA; // 0x30
	::EBCLJGKEICM* EDOGHAOGJHC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFICJNMEJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBFICJNMEJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFICJNMEJJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBFICJNMEJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
