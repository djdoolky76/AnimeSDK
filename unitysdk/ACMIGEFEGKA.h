#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ACMIGEFEGKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18D7D100)
#define ACMIGEFEGKA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18D7D050)
#define ACMIGEFEGKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18D7CE00)
#define ACMIGEFEGKA__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7D0F0)

inline static constexpr unsigned int ACMIGEFEGKA_TypeDefinitionIndex = 92787;

class ACMIGEFEGKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FHLJDIJILFK; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CJKBODDJJCK; // 0x38
	::UnityEngine::GameObject* HNEEGOBFGMN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GEKOJCLHCIB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x50
	::EBCLJGKEICM* ICGLNEKPFHO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MOIANBDMFEH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x68
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMIGEFEGKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACMIGEFEGKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACMIGEFEGKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMIGEFEGKA_OOMHGIGLFKE_OFFSET))(this);
	}
};
