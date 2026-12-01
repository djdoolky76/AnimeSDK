#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GJGFLEJEOHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13014530)
#define GJGFLEJEOHJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13014480)
#define GJGFLEJEOHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x130142F0)
#define GJGFLEJEOHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13014520)

inline static constexpr unsigned int GJGFLEJEOHJ_TypeDefinitionIndex = 68471;

class GJGFLEJEOHJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LPKAHPNAHFB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::EBCLJGKEICM* FDGOBFDJGIH; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGFLEJEOHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJGFLEJEOHJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJGFLEJEOHJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGFLEJEOHJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
