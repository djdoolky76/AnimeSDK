#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OCEMEJPKBBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xC956520)
#define OCEMEJPKBBC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xC956410)
#define OCEMEJPKBBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xC956260)
#define OCEMEJPKBBC__CTOR_OFFSET UNITYSDK_OFFSET(0xC956510)

inline static constexpr unsigned int OCEMEJPKBBC_TypeDefinitionIndex = 41257;

class OCEMEJPKBBC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MLALDOCFAJA; // 0x18
	::FBHGBBPGIDE* NEHHFODJMMC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ADKEICGIOFL; // 0x28
	::FBHGBBPGIDE* AEGJACPEOBI; // 0x30
	::UnityEngine::Transform* PIKOELOIFJC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEMEJPKBBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCEMEJPKBBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCEMEJPKBBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEMEJPKBBC_OOMHGIGLFKE_OFFSET))(this);
	}
};
