#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JOCEMANHLCN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1474EE60)
#define JOCEMANHLCN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1474ED90)
#define JOCEMANHLCN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1474E9D0)
#define JOCEMANHLCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1474EE50)

inline static constexpr unsigned int JOCEMANHLCN_TypeDefinitionIndex = 79494;

class JOCEMANHLCN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JJIPJFKMOPG; // 0x18
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GOMIMEIAFLG; // 0x28
	::FBHGBBPGIDE* HNDANGJACAM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LHJOJIOKPOA; // 0x38
	::UnityEngine::RectTransform* BOPJELIJDLI; // 0x40
	::UnityEngine::RectTransform* PAEMCNEOBPJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DBFPICCJGAJ; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::RectTransform* NFGOBMFHJOL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CIMDOPHALCN; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MFIDDCINDCM; // 0x70
	::UnityEngine::RectTransform* DNMGJGFJBHF; // 0x78
	::MoleMole::UIGeneralButtonController* LLKMOJFLNMH; // 0x80
	::UnityEngine::RectTransform* LPAHAOEGFAC; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x90
	::MoleMole::MonoGamepadCustomList* LMMBLKFOFAP; // 0x98
	::UnityEngine::RectTransform* MMIEJMBPGAE; // 0xA0
	::UnityEngine::RectTransform* NCMBLMPBFGL; // 0xA8
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* BNCBPAIMBAI; // 0xB8
	::MoleMole::UIGeneralButtonController* IONDFHEJMDK; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* GBAHGDKKOJH; // 0xC8
	::UnityEngine::RectTransform* HHAIMPKIHPB; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCEMANHLCN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOCEMANHLCN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOCEMANHLCN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCEMANHLCN_OOMHGIGLFKE_OFFSET))(this);
	}
};
