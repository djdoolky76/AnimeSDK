#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MFHDDDHKPJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DC8610)
#define MFHDDDHKPJA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DC8580)
#define MFHDDDHKPJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DC83D0)
#define MFHDDDHKPJA__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC8600)

inline static constexpr unsigned int MFHDDDHKPJA_TypeDefinitionIndex = 58041;

class MFHDDDHKPJA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HFPDMGJDNNH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NCBHDACFFMP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DEDALPFAELK; // 0x28
	::EBCLJGKEICM* OMFNNNGBPEM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KCPDOCIMFDK; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHDDDHKPJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFHDDDHKPJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFHDDDHKPJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHDDDHKPJA_OOMHGIGLFKE_OFFSET))(this);
	}
};
