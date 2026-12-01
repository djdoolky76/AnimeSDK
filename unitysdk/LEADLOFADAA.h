#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoScrollBarEx;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LEADLOFADAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E2A140)
#define LEADLOFADAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E2A040)
#define LEADLOFADAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E29D90)
#define LEADLOFADAA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E2A130)

inline static constexpr unsigned int LEADLOFADAA_TypeDefinitionIndex = 86834;

class LEADLOFADAA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PPMBFIKHNIE; // 0x18
	::MonoUITableScrollV2* CBDANOFGDIF; // 0x20
	::MonoScrollBarEx* FJJCDFEHMFN; // 0x28
	::EBCLJGKEICM* NGAHFNNAOIL; // 0x30
	::MonoUITableScrollV2* OACGOENBPNL; // 0x38
	::EBCLJGKEICM* DFDINFMFELD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGJJPPDADNF; // 0x48
	::UnityEngine::RectTransform* NFGOMMNNBLJ; // 0x50
	::MoleMole::MonoGamepadSpaceList* GODJNEKAAMD; // 0x58
	::EBCLJGKEICM* CINONIFPCPI; // 0x60
	::UnityEngine::GameObject* BJOPNMEGNJB; // 0x68
	::UnityEngine::RectTransform* KGNGPBOEADG; // 0x70
	::EBCLJGKEICM* PCFHGBPEDPE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* GIBJKPHADMK; // 0x80
	::UnityEngine::RectTransform* IBOIKLOMIBN; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEADLOFADAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEADLOFADAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEADLOFADAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEADLOFADAA_OOMHGIGLFKE_OFFSET))(this);
	}
};
