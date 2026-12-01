#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PFMCFFLLOKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF1AA00)
#define PFMCFFLLOKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CF1A890)
#define PFMCFFLLOKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF1A600)
#define PFMCFFLLOKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF1A9F0)

inline static constexpr unsigned int PFMCFFLLOKJ_TypeDefinitionIndex = 67075;

class PFMCFFLLOKJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::FBHGBBPGIDE* HALMJBHADOB; // 0x20
	::FBHGBBPGIDE* ENOMFDKJKAO; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::FBHGBBPGIDE* GCEEADBHGAD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40
	::FBHGBBPGIDE* JGHDDPCEEDC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x50
	::FBHGBBPGIDE* DGMPAACKJDL; // 0x58
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x60
	::FBHGBBPGIDE* DPAKCHIDJFJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMCFFLLOKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFMCFFLLOKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMCFFLLOKJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFMCFFLLOKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
