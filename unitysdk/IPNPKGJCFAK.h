#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IPNPKGJCFAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160BF370)
#define IPNPKGJCFAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160BF2A0)
#define IPNPKGJCFAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160BF100)
#define IPNPKGJCFAK__CTOR_OFFSET UNITYSDK_OFFSET(0x160BF360)

inline static constexpr unsigned int IPNPKGJCFAK_TypeDefinitionIndex = 43890;

class IPNPKGJCFAK : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x18
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x20
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNPKGJCFAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPNPKGJCFAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNPKGJCFAK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPNPKGJCFAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
