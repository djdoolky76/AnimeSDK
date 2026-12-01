#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ANFABMKFJBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13711640)
#define ANFABMKFJBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13711590)
#define ANFABMKFJBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137113C0)
#define ANFABMKFJBB__CTOR_OFFSET UNITYSDK_OFFSET(0x13711630)

inline static constexpr unsigned int ANFABMKFJBB_TypeDefinitionIndex = 81740;

class ANFABMKFJBB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::FBHGBBPGIDE* IHJOCGMLIHA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x28
	::EBCLJGKEICM* MOPCBEOHNOI; // 0x30
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFABMKFJBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANFABMKFJBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANFABMKFJBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFABMKFJBB_OOMHGIGLFKE_OFFSET))(this);
	}
};
