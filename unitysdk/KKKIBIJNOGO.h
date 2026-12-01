#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKKIBIJNOGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135C1460)
#define KKKIBIJNOGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x135C13B0)
#define KKKIBIJNOGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135C11F0)
#define KKKIBIJNOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x135C1450)

inline static constexpr unsigned int KKKIBIJNOGO_TypeDefinitionIndex = 47270;

class KKKIBIJNOGO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CCJNLFNIAKP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KHAADODFPGC; // 0x20
	::FBHGBBPGIDE* FLCIFDJGJGB; // 0x28
	::UnityEngine::RectTransform* LCFMKFKKGOE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKIBIJNOGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKKIBIJNOGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKKIBIJNOGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKIBIJNOGO_OOMHGIGLFKE_OFFSET))(this);
	}
};
