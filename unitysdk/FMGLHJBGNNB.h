#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define FMGLHJBGNNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x184F5430)
#define FMGLHJBGNNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x184F5340)
#define FMGLHJBGNNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184F51B0)
#define FMGLHJBGNNB__CTOR_OFFSET UNITYSDK_OFFSET(0x184F5420)

inline static constexpr unsigned int FMGLHJBGNNB_TypeDefinitionIndex = 74289;

class FMGLHJBGNNB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IIFFEDPBIMF; // 0x18
	::FBHGBBPGIDE* HMBHJJEBPAJ; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Extension::UITabButtonGroup* HEJPAAKAGMF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGLHJBGNNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMGLHJBGNNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGLHJBGNNB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMGLHJBGNNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
