#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }

#define KHPLIBNBHNK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF35410)
#define KHPLIBNBHNK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF35360)
#define KHPLIBNBHNK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF351D0)
#define KHPLIBNBHNK__CTOR_OFFSET UNITYSDK_OFFSET(0xFF35400)

inline static constexpr unsigned int KHPLIBNBHNK_TypeDefinitionIndex = 77267;

class KHPLIBNBHNK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GCFCKNMGAGH; // 0x18
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x28
	::MoleMole::UIGeneralButtonController* FFOPOENJIAJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPLIBNBHNK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHPLIBNBHNK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHPLIBNBHNK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPLIBNBHNK_OOMHGIGLFKE_OFFSET))(this);
	}
};
