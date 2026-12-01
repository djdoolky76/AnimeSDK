#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define HPEIDIEGAEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD013BF0)
#define HPEIDIEGAEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD013B20)
#define HPEIDIEGAEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD013870)
#define HPEIDIEGAEH__CTOR_OFFSET UNITYSDK_OFFSET(0xD013BE0)

inline static constexpr unsigned int HPEIDIEGAEH_TypeDefinitionIndex = 46738;

class HPEIDIEGAEH : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PEJEELBBBHF; // 0x30
	::BAMNBJMCMFE* EKOCFGBEMLG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JFLAIJMOEME; // 0x40
	::MoleMole::MonoGamepadCustomList* GDFFHLHACFL; // 0x48
	::FBHGBBPGIDE* EEFANJNAOCO; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* LMEMAPDEJIF; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEIDIEGAEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPEIDIEGAEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEIDIEGAEH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPEIDIEGAEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
