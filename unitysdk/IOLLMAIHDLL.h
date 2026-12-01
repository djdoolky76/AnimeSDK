#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IOLLMAIHDLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB474F0)
#define IOLLMAIHDLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CB47460)
#define IOLLMAIHDLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB47260)
#define IOLLMAIHDLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB474E0)

inline static constexpr unsigned int IOLLMAIHDLL_TypeDefinitionIndex = 68722;

class IOLLMAIHDLL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PFLNJKKOCOA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LMICPPFJIKH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AGKHMNNJKOF; // 0x48
	::EBCLJGKEICM* AONEAPNOGOA; // 0x50
	::UnityEngine::GameObject* GKKIFNFIEPE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLLMAIHDLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOLLMAIHDLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOLLMAIHDLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLLMAIHDLL_OOMHGIGLFKE_OFFSET))(this);
	}
};
