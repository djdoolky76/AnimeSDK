#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ADJACECCGHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x164F7500)
#define ADJACECCGHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x164F73F0)
#define ADJACECCGHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x164F7200)
#define ADJACECCGHO__CTOR_OFFSET UNITYSDK_OFFSET(0x164F74F0)

inline static constexpr unsigned int ADJACECCGHO_TypeDefinitionIndex = 73322;

class ADJACECCGHO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BHIKBOKENCC; // 0x28
	::EBCLJGKEICM* BOIADFEDDMJ; // 0x30
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJACECCGHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADJACECCGHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADJACECCGHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADJACECCGHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
