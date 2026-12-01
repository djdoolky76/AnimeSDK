#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HOAPHDBPMLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C0EA10)
#define HOAPHDBPMLO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15C0E900)
#define HOAPHDBPMLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C0E6E0)
#define HOAPHDBPMLO__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0EA00)

inline static constexpr unsigned int HOAPHDBPMLO_TypeDefinitionIndex = 45526;

class HOAPHDBPMLO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::FBHGBBPGIDE* NCJFOANHPEE; // 0x20
	::EBCLJGKEICM* OFAPNIEJEKD; // 0x28
	::UnityEngine::GameObject* JGHDDPCEEDC; // 0x30
	::UnityEngine::GameObject* DPAKCHIDJFJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FIOAKBFJFLP; // 0x48
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAPHDBPMLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOAPHDBPMLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOAPHDBPMLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAPHDBPMLO_OOMHGIGLFKE_OFFSET))(this);
	}
};
