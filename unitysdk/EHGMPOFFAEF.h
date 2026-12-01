#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EHGMPOFFAEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CEC2A0)
#define EHGMPOFFAEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17CEC140)
#define EHGMPOFFAEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CEBF10)
#define EHGMPOFFAEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17CEC290)

inline static constexpr unsigned int EHGMPOFFAEF_TypeDefinitionIndex = 89087;

class EHGMPOFFAEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDHLKMPPAJ; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JDJMEIPKNJC; // 0x28
	::FBHGBBPGIDE* DKIKJAHFBNE; // 0x30
	::EBCLJGKEICM* FGBFINPMBNP; // 0x38
	::EBCLJGKEICM* BBNGLFDAHIP; // 0x40
	::FBHGBBPGIDE* OLEDKBMLAKG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GKMLANIBAIA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGMPOFFAEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHGMPOFFAEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHGMPOFFAEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGMPOFFAEF_OOMHGIGLFKE_OFFSET))(this);
	}
};
