#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }

#define LDBKMFFLMKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A7130D0)
#define LDBKMFFLMKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A713040)
#define LDBKMFFLMKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A712EF0)
#define LDBKMFFLMKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7130C0)

inline static constexpr unsigned int LDBKMFFLMKI_TypeDefinitionIndex = 53541;

class LDBKMFFLMKI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* PCMLGACGJBD; // 0x18
	::EBCLJGKEICM* BECELMDFHLE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBKMFFLMKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDBKMFFLMKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDBKMFFLMKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBKMFFLMKI_OOMHGIGLFKE_OFFSET))(this);
	}
};
