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

#define KPBNFBGBFKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17F52C40)
#define KPBNFBGBFKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17F52B30)
#define KPBNFBGBFKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F528B0)
#define KPBNFBGBFKO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F52C30)

inline static constexpr unsigned int KPBNFBGBFKO_TypeDefinitionIndex = 53955;

class KPBNFBGBFKO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FNMIIAEOCMG; // 0x18
	::UnityEngine::GameObject* FMEIBJINMGO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BCPGAINCHOG; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CIGPDGJKCBP; // 0x40
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CFNAGLGCPDP; // 0x50
	::FBHGBBPGIDE* CCICHMILMDE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BAJCKBJCPJI; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* PIOLKPADOMM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNFBGBFKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPBNFBGBFKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPBNFBGBFKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBNFBGBFKO_OOMHGIGLFKE_OFFSET))(this);
	}
};
