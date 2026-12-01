#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HOACEAGAIIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1697F400)
#define HOACEAGAIIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1697F370)
#define HOACEAGAIIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1697F1D0)
#define HOACEAGAIIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1697F3F0)

inline static constexpr unsigned int HOACEAGAIIF_TypeDefinitionIndex = 78352;

class HOACEAGAIIF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x20
	::UnityEngine::RectTransform* EAFEINOFJEG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::RectTransform* PEHLLLOGMGE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOACEAGAIIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOACEAGAIIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOACEAGAIIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOACEAGAIIF_OOMHGIGLFKE_OFFSET))(this);
	}
};
