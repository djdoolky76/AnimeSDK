#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GAEKAMPJJAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15759560)
#define GAEKAMPJJAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15759490)
#define GAEKAMPJJAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15759260)
#define GAEKAMPJJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x15759550)

inline static constexpr unsigned int GAEKAMPJJAC_TypeDefinitionIndex = 78085;

class GAEKAMPJJAC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GHAOKJHAKAI; // 0x18
	::UnityEngine::Transform* MHLADIGEBHD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MJNLOIAPEJA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IAFDCDLNBHM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GDFLAFIMHFJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::EBCLJGKEICM* DHEJDDPPFGB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EPDBELANMJN; // 0x50
	::MonoUITableScrollV2* MAPOIJDDECN; // 0x58
	::UnityEngine::Transform* FKJACPEMBGP; // 0x60
	::UnityEngine::Transform* MEIMKCAOCNJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEKAMPJJAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAEKAMPJJAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAEKAMPJJAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEKAMPJJAC_OOMHGIGLFKE_OFFSET))(this);
	}
};
