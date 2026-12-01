#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HNGOKLINNFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD00ACF0)
#define HNGOKLINNFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD00AC60)
#define HNGOKLINNFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD00AAE0)
#define HNGOKLINNFB__CTOR_OFFSET UNITYSDK_OFFSET(0xD00ACE0)

inline static constexpr unsigned int HNGOKLINNFB_TypeDefinitionIndex = 70263;

class HNGOKLINNFB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x28
	::MoleMole::UIGeneralButtonController* LNLOLEGJJHF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGOKLINNFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNGOKLINNFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNGOKLINNFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGOKLINNFB_OOMHGIGLFKE_OFFSET))(this);
	}
};
