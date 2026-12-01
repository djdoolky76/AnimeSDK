#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define EJJGNMICIEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B89500)
#define EJJGNMICIEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B89470)
#define EJJGNMICIEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B892F0)
#define EJJGNMICIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x19B894F0)

inline static constexpr unsigned int EJJGNMICIEH_TypeDefinitionIndex = 52726;

class EJJGNMICIEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHCPOAENJDB; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::UI::Extension::UITabButton* DBJPHINPMHJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGNMICIEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJGNMICIEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJGNMICIEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGNMICIEH_OOMHGIGLFKE_OFFSET))(this);
	}
};
