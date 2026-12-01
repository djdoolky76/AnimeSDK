#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFlowerShopTurnOverWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LLFNOABBKHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D98850)
#define LLFNOABBKHK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D98730)
#define LLFNOABBKHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D98490)
#define LLFNOABBKHK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D98840)

inline static constexpr unsigned int LLFNOABBKHK_TypeDefinitionIndex = 58162;

class LLFNOABBKHK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MIABGCOFAKN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BMEHFMIGEHN; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerShopTurnOverWidgetController*>* GBLFANDOCCN; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::EBCLJGKEICM* IKJGNJANPGN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HFHOPKCDMAK; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::EBCLJGKEICM* MKJDMCOHBBG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LIEGBIODDCF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* COFFGFHICAC; // 0x60
	::FBHGBBPGIDE* BHKPIADBKEI; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFNOABBKHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLFNOABBKHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLFNOABBKHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFNOABBKHK_OOMHGIGLFKE_OFFSET))(this);
	}
};
