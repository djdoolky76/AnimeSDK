#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HPBNPGHJPEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A1F320)
#define HPBNPGHJPEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A1F210)
#define HPBNPGHJPEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A1EF60)
#define HPBNPGHJPEN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A1F310)

inline static constexpr unsigned int HPBNPGHJPEN_TypeDefinitionIndex = 88027;

class HPBNPGHJPEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BCPGAINCHOG; // 0x18
	::UnityEngine::GameObject* CAAMGKECPCJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NPLNDDBNMCP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IILLFBHMNNB; // 0x30
	::FBHGBBPGIDE* PBMHNOLJCMP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x48
	::UnityEngine::GameObject* NAHFCAEIHNG; // 0x50
	::FBHGBBPGIDE* PBHPNHOKHHH; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PIOLKPADOMM; // 0x68
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* CIGPDGJKCBP; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBNPGHJPEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPBNPGHJPEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPBNPGHJPEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBNPGHJPEN_OOMHGIGLFKE_OFFSET))(this);
	}
};
