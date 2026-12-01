#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HAGOGNHHGAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E2F8D0)
#define HAGOGNHHGAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E2F7E0)
#define HAGOGNHHGAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E2F650)
#define HAGOGNHHGAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E2F8C0)

inline static constexpr unsigned int HAGOGNHHGAI_TypeDefinitionIndex = 58180;

class HAGOGNHHGAI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NJGMLMFJDDK; // 0x18
	::FBHGBBPGIDE* JBJABICPCKA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LEJLIPEOFDJ; // 0x28
	::FBHGBBPGIDE* MAOHMBBDNKJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOGNHHGAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAGOGNHHGAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOGNHHGAI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAGOGNHHGAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
