#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JLEEBLHEBOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20A4ECC0)
#define JLEEBLHEBOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20A4EC10)
#define JLEEBLHEBOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A4EA00)
#define JLEEBLHEBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x20A4ECB0)

inline static constexpr unsigned int JLEEBLHEBOC_TypeDefinitionIndex = 98815;

class JLEEBLHEBOC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::EFDJPODAPIJ* HBECBIHICJP; // 0x28
	::JCDKDPFBJEG* MAPFKHBJHNB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEEBLHEBOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLEEBLHEBOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLEEBLHEBOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEEBLHEBOC_OOMHGIGLFKE_OFFSET))(this);
	}
};
