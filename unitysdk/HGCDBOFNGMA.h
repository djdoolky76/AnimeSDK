#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HGCDBOFNGMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188B3320)
#define HGCDBOFNGMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x188B3230)
#define HGCDBOFNGMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188B3050)
#define HGCDBOFNGMA__CTOR_OFFSET UNITYSDK_OFFSET(0x188B3310)

inline static constexpr unsigned int HGCDBOFNGMA_TypeDefinitionIndex = 59713;

class HGCDBOFNGMA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x18
	::EBCLJGKEICM* BCNODCMCKGM; // 0x20
	::FBHGBBPGIDE* POFKHOODFPA; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCDBOFNGMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGCDBOFNGMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCDBOFNGMA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGCDBOFNGMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
