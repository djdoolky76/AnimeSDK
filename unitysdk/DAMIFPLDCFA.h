#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DAMIFPLDCFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B93270)
#define DAMIFPLDCFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B93130)
#define DAMIFPLDCFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B92E30)
#define DAMIFPLDCFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B93260)

inline static constexpr unsigned int DAMIFPLDCFA_TypeDefinitionIndex = 81951;

class DAMIFPLDCFA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* ICGLNEKPFHO; // 0x20
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38
	::EBCLJGKEICM* NKOMMEFMJOJ; // 0x40
	::EBCLJGKEICM* AGKDOMAGOOB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GEKOJCLHCIB; // 0x50
	::UnityEngine::GameObject* HNEEGOBFGMN; // 0x58
	::EBCLJGKEICM* IKBFHPODLDH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x68
	::MonoUITableScrollV2* GPOBEKENDAF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MOIANBDMFEH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* CJKBODDJJCK; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* FHLJDIJILFK; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMIFPLDCFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAMIFPLDCFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAMIFPLDCFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMIFPLDCFA_OOMHGIGLFKE_OFFSET))(this);
	}
};
