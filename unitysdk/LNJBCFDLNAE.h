#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNJBCFDLNAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D334340)
#define LNJBCFDLNAE_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1D3343C0)
#define LNJBCFDLNAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D3341B0)
#define LNJBCFDLNAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3345D0)

inline static constexpr unsigned int LNJBCFDLNAE_TypeDefinitionIndex = 81639;

class LNJBCFDLNAE : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CHEICANNDDM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OKOGBFEAAGI; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJBCFDLNAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNJBCFDLNAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJBCFDLNAE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJBCFDLNAE_PBHNDPLMOKE_OFFSET))(this);
	}
};
