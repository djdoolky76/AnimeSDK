#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EPDAHDAANFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1ACA1990)
#define EPDAHDAANFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1ACA18E0)
#define EPDAHDAANFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1ACA16E0)
#define EPDAHDAANFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA1980)

inline static constexpr unsigned int EPDAHDAANFP_TypeDefinitionIndex = 76145;

class EPDAHDAANFP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38
	::UnityEngine::RectTransform* LHONKIJDFBO; // 0x40
	::UnityEngine::RectTransform* DLOCDEONALE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDAHDAANFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPDAHDAANFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPDAHDAANFP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPDAHDAANFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
