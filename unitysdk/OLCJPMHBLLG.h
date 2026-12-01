#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define OLCJPMHBLLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1503F090)
#define OLCJPMHBLLG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1503EF80)
#define OLCJPMHBLLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1503ED60)
#define OLCJPMHBLLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1503F080)

inline static constexpr unsigned int OLCJPMHBLLG_TypeDefinitionIndex = 46896;

class OLCJPMHBLLG : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* IOADENADHNA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x28
	::MoleMole::MonoInputKey* DENJDEIPLJG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ABGGPEAGPBJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CCLBJONABNJ; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x50
	::MoleMole::UIGeneralButtonController* FNMBOLICEBN; // 0x58
	::EBCLJGKEICM* IDAJAAPLOLD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCJPMHBLLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLCJPMHBLLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCJPMHBLLG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLCJPMHBLLG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
