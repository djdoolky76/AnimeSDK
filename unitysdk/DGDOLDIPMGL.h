#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define DGDOLDIPMGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16FA46A0)
#define DGDOLDIPMGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16FA45B0)
#define DGDOLDIPMGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16FA4400)
#define DGDOLDIPMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA4690)

inline static constexpr unsigned int DGDOLDIPMGL_TypeDefinitionIndex = 71934;

class DGDOLDIPMGL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AOGIPKDOADO; // 0x18
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OGHNPKJDLDJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x30
	::MonoUITableScrollV2* GBJGEOEAIAB; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDOLDIPMGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGDOLDIPMGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGDOLDIPMGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDOLDIPMGL_OOMHGIGLFKE_OFFSET))(this);
	}
};
