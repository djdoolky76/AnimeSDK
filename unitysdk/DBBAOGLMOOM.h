#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define DBBAOGLMOOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x191E5AC0)
#define DBBAOGLMOOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x191E59C0)
#define DBBAOGLMOOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191E57E0)
#define DBBAOGLMOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x191E5AB0)

inline static constexpr unsigned int DBBAOGLMOOM_TypeDefinitionIndex = 52028;

class DBBAOGLMOOM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::MoleMole::NotificationBadge* IOADENADHNA; // 0x28
	::EBCLJGKEICM* FNMBOLICEBN; // 0x30
	::EBCLJGKEICM* IDAJAAPLOLD; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBAOGLMOOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBBAOGLMOOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBBAOGLMOOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBAOGLMOOM_OOMHGIGLFKE_OFFSET))(this);
	}
};
