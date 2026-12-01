#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMainCityMiniMenuInputConfig; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI { class LayoutElement; }

#define ODHCKFGDLPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1956BE80)
#define ODHCKFGDLPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1956BDB0)
#define ODHCKFGDLPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1956BB80)
#define ODHCKFGDLPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1956BE70)

inline static constexpr unsigned int ODHCKFGDLPE_TypeDefinitionIndex = 90509;

class ODHCKFGDLPE : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* NHDDFFONOJC; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* MDDOLAJLJLC; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::LayoutElement* GEJDBKGHKEF; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::MoleMole::UIMainCityMiniMenuInputConfig* MMECPMCCPPJ; // 0x48
	::UnityEngine::UI::HorizontalLayoutGroup* MFGNLADMKFA; // 0x50
	::UnityEngine::RectTransform* ELOIKBCNCEM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODHCKFGDLPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODHCKFGDLPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODHCKFGDLPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODHCKFGDLPE_OOMHGIGLFKE_OFFSET))(this);
	}
};
