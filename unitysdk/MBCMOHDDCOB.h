#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MBCMOHDDCOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F6B880)
#define MBCMOHDDCOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F6B7B0)
#define MBCMOHDDCOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F6B5B0)
#define MBCMOHDDCOB__CTOR_OFFSET UNITYSDK_OFFSET(0x13F6B870)

inline static constexpr unsigned int MBCMOHDDCOB_TypeDefinitionIndex = 83905;

class MBCMOHDDCOB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x28
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38
	::FBHGBBPGIDE* KMFKDLAGKBE; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCMOHDDCOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBCMOHDDCOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCMOHDDCOB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBCMOHDDCOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
