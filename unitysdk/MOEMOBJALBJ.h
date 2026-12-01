#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOEMOBJALBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E04AD0)
#define MOEMOBJALBJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E04A20)
#define MOEMOBJALBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E04890)
#define MOEMOBJALBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14E04AC0)

inline static constexpr unsigned int MOEMOBJALBJ_TypeDefinitionIndex = 81781;

class MOEMOBJALBJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x18
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x20
	::FBHGBBPGIDE* PDPMJCLFAEM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOEMOBJALBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOEMOBJALBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOEMOBJALBJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOEMOBJALBJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
