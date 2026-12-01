#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IOMBHJDOLHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163A1380)
#define IOMBHJDOLHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163A12D0)
#define IOMBHJDOLHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163A10D0)
#define IOMBHJDOLHI__CTOR_OFFSET UNITYSDK_OFFSET(0x163A1370)

inline static constexpr unsigned int IOMBHJDOLHI_TypeDefinitionIndex = 68384;

class IOMBHJDOLHI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCNODCMCKGM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EFJHMIFIOAO; // 0x28
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::MonoUITableScrollV2* BPMPDIKMJKN; // 0x40
	::UnityEngine::RectTransform* LDFACDBALAN; // 0x48
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x50
	::EBCLJGKEICM* ONLCFIDANDC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMBHJDOLHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOMBHJDOLHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMBHJDOLHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOMBHJDOLHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
