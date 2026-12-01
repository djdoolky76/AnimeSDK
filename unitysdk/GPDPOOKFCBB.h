#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GPDPOOKFCBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A30B40)
#define GPDPOOKFCBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A30A90)
#define GPDPOOKFCBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A308E0)
#define GPDPOOKFCBB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A30B30)

inline static constexpr unsigned int GPDPOOKFCBB_TypeDefinitionIndex = 53170;

class GPDPOOKFCBB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ADBEEFLBONG; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDPOOKFCBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPDPOOKFCBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDPOOKFCBB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPDPOOKFCBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
