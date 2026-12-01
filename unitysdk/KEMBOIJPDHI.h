#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define KEMBOIJPDHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18136770)
#define KEMBOIJPDHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x181366A0)
#define KEMBOIJPDHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x181364B0)
#define KEMBOIJPDHI__CTOR_OFFSET UNITYSDK_OFFSET(0x18136760)

inline static constexpr unsigned int KEMBOIJPDHI_TypeDefinitionIndex = 68902;

class KEMBOIJPDHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMBOIJPDHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEMBOIJPDHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEMBOIJPDHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMBOIJPDHI_OOMHGIGLFKE_OFFSET))(this);
	}
};
