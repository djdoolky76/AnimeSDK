#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GDGKPJHPGMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C79040)
#define GDGKPJHPGMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C78F40)
#define GDGKPJHPGMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C78D30)
#define GDGKPJHPGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17C79030)

inline static constexpr unsigned int GDGKPJHPGMG_TypeDefinitionIndex = 43596;

class GDGKPJHPGMG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KFMEIFOPGJB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NOCCLEBNBAJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::CanvasGroup* HGBEEMNMIIC; // 0x30
	::FBHGBBPGIDE* LNEGLNCJDEH; // 0x38
	::EBCLJGKEICM* NHCCFOBOCHI; // 0x40
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGKPJHPGMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDGKPJHPGMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDGKPJHPGMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGKPJHPGMG_OOMHGIGLFKE_OFFSET))(this);
	}
};
