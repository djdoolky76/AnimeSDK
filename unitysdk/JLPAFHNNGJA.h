#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadScrollView; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JLPAFHNNGJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165D8310)
#define JLPAFHNNGJA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165D81E0)
#define JLPAFHNNGJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165D7E70)
#define JLPAFHNNGJA__CTOR_OFFSET UNITYSDK_OFFSET(0x165D8300)

inline static constexpr unsigned int JLPAFHNNGJA_TypeDefinitionIndex = 58384;

class JLPAFHNNGJA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x18
	::MoleMole::MonoGamepadScrollView* NPMIPMPNEKP; // 0x20
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x30
	::FBHGBBPGIDE* PKONJDNFNJP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x40
	::FBHGBBPGIDE* BEDAPNMMLOF; // 0x48
	::UnityEngine::RectTransform* DDDIACCJJHI; // 0x50
	::JCDKDPFBJEG* FGIGFKDMNGG; // 0x58
	::FBHGBBPGIDE* PMEMCLNHDJD; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JPFJBIMDDPM; // 0x68
	::MonoUITableScrollV2* OKFNFGBHLKM; // 0x70
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x78
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x80
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x88
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x98
	::FBHGBBPGIDE* DENONNCELMM; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* AIPAKCGOHDC; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPAFHNNGJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLPAFHNNGJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPAFHNNGJA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLPAFHNNGJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
