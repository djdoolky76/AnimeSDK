#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HBPJMBKDDOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A3E65A0)
#define HBPJMBKDDOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A3E6460)
#define HBPJMBKDDOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3E61E0)
#define HBPJMBKDDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E6590)

inline static constexpr unsigned int HBPJMBKDDOM_TypeDefinitionIndex = 85827;

class HBPJMBKDDOM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NNLGHKBANDM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MKAGLOHBPPF; // 0x20
	::FBHGBBPGIDE* AFLCNJLOFNB; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BAIJLDJFAAD; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KLODOLHKJJA; // 0x48
	::FBHGBBPGIDE* ECCPOFNKOHK; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IEINFFANOMC; // 0x68
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPJMBKDDOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBPJMBKDDOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPJMBKDDOM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBPJMBKDDOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
