#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HEANOMEPHMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C8CD40)
#define HEANOMEPHMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15C8CC30)
#define HEANOMEPHMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C8CA80)
#define HEANOMEPHMP__CTOR_OFFSET UNITYSDK_OFFSET(0x15C8CD30)

inline static constexpr unsigned int HEANOMEPHMP_TypeDefinitionIndex = 68781;

class HEANOMEPHMP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* AJGOODFOPEA; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::FBHGBBPGIDE* PCFCNBPBBFN; // 0x30
	::FBHGBBPGIDE* DFODBPJCNLA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEANOMEPHMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEANOMEPHMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEANOMEPHMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEANOMEPHMP_OOMHGIGLFKE_OFFSET))(this);
	}
};
