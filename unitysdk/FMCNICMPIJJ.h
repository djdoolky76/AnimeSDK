#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FMCNICMPIJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EDD9E0)
#define FMCNICMPIJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EDD8F0)
#define FMCNICMPIJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EDD740)
#define FMCNICMPIJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDD9D0)

inline static constexpr unsigned int FMCNICMPIJJ_TypeDefinitionIndex = 66219;

class FMCNICMPIJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::MoleMole::MonoGamepadSelectable* PNGFEBPIAON; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCNICMPIJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMCNICMPIJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCNICMPIJJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMCNICMPIJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
