#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HGLKKCJEKMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16008C20)
#define HGLKKCJEKMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16008B70)
#define HGLKKCJEKMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160089A0)
#define HGLKKCJEKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x16008C10)

inline static constexpr unsigned int HGLKKCJEKMP_TypeDefinitionIndex = 90149;

class HGLKKCJEKMP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* HHOAHBFGAOF; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x28
	::EFDJPODAPIJ* NIPCALKCACI; // 0x30
	::UnityEngine::RectTransform* HPABJNFCNCI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLKKCJEKMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGLKKCJEKMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLKKCJEKMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGLKKCJEKMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
