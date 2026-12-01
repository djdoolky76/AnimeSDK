#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JCODKILEIBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C264E0)
#define JCODKILEIBC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C26430)
#define JCODKILEIBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C262A0)
#define JCODKILEIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x19C264D0)

inline static constexpr unsigned int JCODKILEIBC_TypeDefinitionIndex = 75573;

class JCODKILEIBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCODKILEIBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JCODKILEIBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCODKILEIBC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JCODKILEIBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
