#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MNEKAAKPGDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E00B80)
#define MNEKAAKPGDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E00AD0)
#define MNEKAAKPGDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E00850)
#define MNEKAAKPGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x14E00B70)

inline static constexpr unsigned int MNEKAAKPGDN_TypeDefinitionIndex = 70398;

class MNEKAAKPGDN : public ::NCDBOLPGMJP
{
public:
	::BAMNBJMCMFE* EKOCFGBEMLG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LMEMAPDEJIF; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JFLAIJMOEME; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::FBHGBBPGIDE* EEFANJNAOCO; // 0x58
	::MoleMole::MonoGamepadCustomList* GDFFHLHACFL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PEJEELBBBHF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEKAAKPGDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNEKAAKPGDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNEKAAKPGDN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNEKAAKPGDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
