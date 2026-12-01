#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIMPNCAJMJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1304C4F0)
#define HIMPNCAJMJH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1304C420)
#define HIMPNCAJMJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1304C280)
#define HIMPNCAJMJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1304C4E0)

inline static constexpr unsigned int HIMPNCAJMJH_TypeDefinitionIndex = 91088;

class HIMPNCAJMJH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KPAAAKJPCCF; // 0x18
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x20
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMPNCAJMJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIMPNCAJMJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMPNCAJMJH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIMPNCAJMJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
