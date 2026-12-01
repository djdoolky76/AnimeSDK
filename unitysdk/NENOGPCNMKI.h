#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NENOGPCNMKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A108C0)
#define NENOGPCNMKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A107B0)
#define NENOGPCNMKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A105C0)
#define NENOGPCNMKI__CTOR_OFFSET UNITYSDK_OFFSET(0x12A108B0)

inline static constexpr unsigned int NENOGPCNMKI_TypeDefinitionIndex = 57758;

class NENOGPCNMKI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BOLPNBLFHGB; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::RectTransform* IBCJEPEGGDP; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::FBHGBBPGIDE* GDOBEIECOEG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NENOGPCNMKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NENOGPCNMKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NENOGPCNMKI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NENOGPCNMKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
