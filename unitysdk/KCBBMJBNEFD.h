#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCBBMJBNEFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x182ACF50)
#define KCBBMJBNEFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x182ACE40)
#define KCBBMJBNEFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182ACCA0)
#define KCBBMJBNEFD__CTOR_OFFSET UNITYSDK_OFFSET(0x182ACF40)

inline static constexpr unsigned int KCBBMJBNEFD_TypeDefinitionIndex = 71355;

class KCBBMJBNEFD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* AFBNFHNMKPP; // 0x18
	::FBHGBBPGIDE* ICGKLBAKDDJ; // 0x20
	::FBHGBBPGIDE* FBKLEJILMPB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OEGPIFHHGLA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBBMJBNEFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCBBMJBNEFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBBMJBNEFD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCBBMJBNEFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
