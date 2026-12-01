#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EBNEKONLCLD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146711B0)
#define EBNEKONLCLD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14671090)
#define EBNEKONLCLD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14670D80)
#define EBNEKONLCLD__CTOR_OFFSET UNITYSDK_OFFSET(0x146711A0)

inline static constexpr unsigned int EBNEKONLCLD_TypeDefinitionIndex = 74234;

class EBNEKONLCLD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JDJMEIPKNJC; // 0x18
	::UnityEngine::RectTransform* KFGBCFJPKPC; // 0x20
	::FBHGBBPGIDE* HKAKCDPHPAA; // 0x28
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x30
	::UnityEngine::RectTransform* EIABFALNGFK; // 0x38
	::FBHGBBPGIDE* EOHKNOCABFL; // 0x40
	::UnityEngine::RectTransform* FPPAHIFNNCN; // 0x48
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x50
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x58
	::UnityEngine::RectTransform* PAGONGNGOOK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x68
	::UnityEngine::RectTransform* ODONNHNFMLO; // 0x70
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x78
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x80
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* PCDLCBFIALK; // 0x90
	::UnityEngine::RectTransform* KLLHHONHOEB; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNEKONLCLD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBNEKONLCLD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBNEKONLCLD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNEKONLCLD_OOMHGIGLFKE_OFFSET))(this);
	}
};
