#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define EIEBMHNALIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17189DE0)
#define EIEBMHNALIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17189D10)
#define EIEBMHNALIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17189BF0)
#define EIEBMHNALIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17189DD0)

inline static constexpr unsigned int EIEBMHNALIO_TypeDefinitionIndex = 81435;

class EIEBMHNALIO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OHJJFECFHIA; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEBMHNALIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIEBMHNALIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEBMHNALIO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIEBMHNALIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
