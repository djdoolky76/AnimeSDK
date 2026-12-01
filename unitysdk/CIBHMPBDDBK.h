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

#define CIBHMPBDDBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12C2C200)
#define CIBHMPBDDBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12C2C110)
#define CIBHMPBDDBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12C2BF30)
#define CIBHMPBDDBK__CTOR_OFFSET UNITYSDK_OFFSET(0x12C2C1F0)

inline static constexpr unsigned int CIBHMPBDDBK_TypeDefinitionIndex = 73508;

class CIBHMPBDDBK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* POFKHOODFPA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x38
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBHMPBDDBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIBHMPBDDBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBHMPBDDBK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIBHMPBDDBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
