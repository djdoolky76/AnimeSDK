#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BJCHEPPEOGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1376E450)
#define BJCHEPPEOGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1376E350)
#define BJCHEPPEOGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1376E140)
#define BJCHEPPEOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1376E440)

inline static constexpr unsigned int BJCHEPPEOGM_TypeDefinitionIndex = 68534;

class BJCHEPPEOGM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EMFBKAKPHHD; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::FBHGBBPGIDE* FOOGLEIABAG; // 0x30
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x38
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCHEPPEOGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJCHEPPEOGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJCHEPPEOGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCHEPPEOGM_OOMHGIGLFKE_OFFSET))(this);
	}
};
