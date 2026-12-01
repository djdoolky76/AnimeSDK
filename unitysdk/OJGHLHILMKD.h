#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define OJGHLHILMKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A11A40)
#define OJGHLHILMKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A11930)
#define OJGHLHILMKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A116B0)
#define OJGHLHILMKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A11A30)

inline static constexpr unsigned int OJGHLHILMKD_TypeDefinitionIndex = 40493;

class OJGHLHILMKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GEIGKFEADOL; // 0x18
	::UnityEngine::Animation* NMNFCLMMOND; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x30
	::FBHGBBPGIDE* IGCPHGIIKHB; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::EBCLJGKEICM* DHLBGIDNGLM; // 0x48
	::UnityEngine::RectTransform* KJEEJGIANNI; // 0x50
	::UnityEngine::Transform* FINAOBHHFBA; // 0x58
	::UnityEngine::RectTransform* OFIHFPDBPKH; // 0x60
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x68
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGHLHILMKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJGHLHILMKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJGHLHILMKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGHLHILMKD_OOMHGIGLFKE_OFFSET))(this);
	}
};
