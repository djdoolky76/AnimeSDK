#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FENACBNFOCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1733DA90)
#define FENACBNFOCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1733DA00)
#define FENACBNFOCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1733D800)
#define FENACBNFOCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1733DA80)

inline static constexpr unsigned int FENACBNFOCD_TypeDefinitionIndex = 62878;

class FENACBNFOCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LDCNFEBLHFJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BAJEPIJBFCH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::RectTransform* DOJAJELKLEP; // 0x30
	::UnityEngine::RectTransform* MPIPONJCKJO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NLFGKAEJNIF; // 0x40
	::FBHGBBPGIDE* GHCGPJJNPBA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GMBMCIGJICL; // 0x50
	::MoleMole::UIGeneralButtonController* JNLMAKNBPLP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENACBNFOCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FENACBNFOCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FENACBNFOCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENACBNFOCD_OOMHGIGLFKE_OFFSET))(this);
	}
};
