#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IAKFCEGLOLJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155DFA70)
#define IAKFCEGLOLJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x155DF980)
#define IAKFCEGLOLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x155DF7D0)
#define IAKFCEGLOLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x155DFA60)

inline static constexpr unsigned int IAKFCEGLOLJ_TypeDefinitionIndex = 83047;

class IAKFCEGLOLJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BHKKDGBLECM; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DFEOBMDMPOF; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAKFCEGLOLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IAKFCEGLOLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAKFCEGLOLJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IAKFCEGLOLJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
