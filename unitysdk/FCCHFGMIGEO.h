#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FCCHFGMIGEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16C9B750)
#define FCCHFGMIGEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16C9B680)
#define FCCHFGMIGEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16C9B4D0)
#define FCCHFGMIGEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16C9B740)

inline static constexpr unsigned int FCCHFGMIGEO_TypeDefinitionIndex = 63059;

class FCCHFGMIGEO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::GameObject* MFBCPMKJMAL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCHFGMIGEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCCHFGMIGEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCCHFGMIGEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCHFGMIGEO_OOMHGIGLFKE_OFFSET))(this);
	}
};
