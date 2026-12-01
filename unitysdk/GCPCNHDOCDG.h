#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCPCNHDOCDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C81CDA0)
#define GCPCNHDOCDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C81CC90)
#define GCPCNHDOCDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C81CAC0)
#define GCPCNHDOCDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C81CD90)

inline static constexpr unsigned int GCPCNHDOCDG_TypeDefinitionIndex = 55565;

class GCPCNHDOCDG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EKLPLCIPDIF; // 0x18
	::EBCLJGKEICM* LPKAHPNAHFB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MNHDHANHFIP; // 0x28
	::EBCLJGKEICM* GMDIPBDLHDL; // 0x30
	::MonoUITableScrollV2* IFAOGCFJJHB; // 0x38
	::EBCLJGKEICM* OPMKCFOIHEB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPCNHDOCDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPCNHDOCDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPCNHDOCDG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPCNHDOCDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
