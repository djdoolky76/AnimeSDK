#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MMFFDFLEEKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1360B130)
#define MMFFDFLEEKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1360B060)
#define MMFFDFLEEKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1360AE40)
#define MMFFDFLEEKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1360B120)

inline static constexpr unsigned int MMFFDFLEEKK_TypeDefinitionIndex = 62461;

class MMFFDFLEEKK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ABGGPEAGPBJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BADIODBHBAL; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MMFKMNPGHIG; // 0x40
	::MoleMole::UIGeneralButtonController* FNMBOLICEBN; // 0x48
	::MoleMole::NotificationBadge* IOADENADHNA; // 0x50
	::EBCLJGKEICM* IDAJAAPLOLD; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFFDFLEEKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMFFDFLEEKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFFDFLEEKK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMFFDFLEEKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
