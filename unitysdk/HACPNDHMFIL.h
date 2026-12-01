#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HACPNDHMFIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18BEFF30)
#define HACPNDHMFIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BEFE60)
#define HACPNDHMFIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BEFC90)
#define HACPNDHMFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x18BEFF20)

inline static constexpr unsigned int HACPNDHMFIL_TypeDefinitionIndex = 85275;

class HACPNDHMFIL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x18
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::FBHGBBPGIDE* DCDMEMGNCNA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACPNDHMFIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HACPNDHMFIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HACPNDHMFIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACPNDHMFIL_OOMHGIGLFKE_OFFSET))(this);
	}
};
