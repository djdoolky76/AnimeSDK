#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoBPLevelAnimation; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HHAIFDFAGHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1164F040)
#define HHAIFDFAGHJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1164EF50)
#define HHAIFDFAGHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1164ED10)
#define HHAIFDFAGHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1164F030)

inline static constexpr unsigned int HHAIFDFAGHJ_TypeDefinitionIndex = 70353;

class HHAIFDFAGHJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x18
	::MoleMole::UIGeneralButtonController* INNKJEGLMIM; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MFIDDCINDCM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x50
	::MoleMole::MonoBPLevelAnimation* ALFPMDEAMFM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FLODOBLCIKG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAIFDFAGHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHAIFDFAGHJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHAIFDFAGHJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAIFDFAGHJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
