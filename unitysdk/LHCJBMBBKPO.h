#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LHCJBMBBKPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A05FA0)
#define LHCJBMBBKPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A05F10)
#define LHCJBMBBKPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A05D90)
#define LHCJBMBBKPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A05F90)

inline static constexpr unsigned int LHCJBMBBKPO_TypeDefinitionIndex = 89282;

class LHCJBMBBKPO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x18
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCJBMBBKPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHCJBMBBKPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCJBMBBKPO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHCJBMBBKPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
