#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OEGEKKJICKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1413EC60)
#define OEGEKKJICKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1413EBD0)
#define OEGEKKJICKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1413E9D0)
#define OEGEKKJICKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1413EC50)

inline static constexpr unsigned int OEGEKKJICKK_TypeDefinitionIndex = 78588;

class OEGEKKJICKK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::UnityEngine::RectTransform* CJGNPIHGEDC; // 0x20
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::UnityEngine::RectTransform* CEJGHMMBLHM; // 0x38
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x40
	::UnityEngine::RectTransform* PHMMOMMJAGL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGEKKJICKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEGEKKJICKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGEKKJICKK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEGEKKJICKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
