#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OPOCFLFKCJG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B88DE00)
#define OPOCFLFKCJG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B88DD50)
#define OPOCFLFKCJG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B88DB70)
#define OPOCFLFKCJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88DDF0)

inline static constexpr unsigned int OPOCFLFKCJG_TypeDefinitionIndex = 39334;

class OPOCFLFKCJG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x38
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOCFLFKCJG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPOCFLFKCJG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOCFLFKCJG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPOCFLFKCJG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
