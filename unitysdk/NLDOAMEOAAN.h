#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NLDOAMEOAAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15234720)
#define NLDOAMEOAAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15234670)
#define NLDOAMEOAAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15234470)
#define NLDOAMEOAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15234710)

inline static constexpr unsigned int NLDOAMEOAAN_TypeDefinitionIndex = 80388;

class NLDOAMEOAAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLDOAMEOAAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLDOAMEOAAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLDOAMEOAAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLDOAMEOAAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
