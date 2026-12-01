#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoWorldLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GACGMPMBILL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13B7DFB0)
#define GACGMPMBILL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13B7DEE0)
#define GACGMPMBILL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B7DCD0)
#define GACGMPMBILL__CTOR_OFFSET UNITYSDK_OFFSET(0x13B7DFA0)

inline static constexpr unsigned int GACGMPMBILL_TypeDefinitionIndex = 70783;

class GACGMPMBILL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FHEKCNKGCIA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OMIBPMIEEBD; // 0x28
	::MonoWorldLevelUpConfig* LJCBHDIOOEK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FCLHJNPCCIM; // 0x38
	::UnityEngine::RectTransform* FIKEMNJKFKI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DGHLAFPMNKH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PEEBIHIGACP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DGFOPJAPAOC; // 0x58
	::UnityEngine::RectTransform* PMEMAFFAHHE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GACGMPMBILL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GACGMPMBILL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GACGMPMBILL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GACGMPMBILL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
