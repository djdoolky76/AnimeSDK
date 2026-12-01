#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HHFHLKAMKAB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173E2430)
#define HHFHLKAMKAB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173E2380)
#define HHFHLKAMKAB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173E2180)
#define HHFHLKAMKAB__CTOR_OFFSET UNITYSDK_OFFSET(0x173E2420)

inline static constexpr unsigned int HHFHLKAMKAB_TypeDefinitionIndex = 50277;

class HHFHLKAMKAB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x18
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x40
	::EBCLJGKEICM* HBIANGHOPHO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFHLKAMKAB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHFHLKAMKAB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHFHLKAMKAB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFHLKAMKAB_OOMHGIGLFKE_OFFSET))(this);
	}
};
