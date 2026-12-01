#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGNMDNEBFJI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x182CAAE0)
#define KGNMDNEBFJI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x182CA9A0)
#define KGNMDNEBFJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182CA790)
#define KGNMDNEBFJI__CTOR_OFFSET UNITYSDK_OFFSET(0x182CAAD0)

inline static constexpr unsigned int KGNMDNEBFJI_TypeDefinitionIndex = 67170;

class KGNMDNEBFJI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NHCCFOBOCHI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NOCCLEBNBAJ; // 0x28
	::FBHGBBPGIDE* LNEGLNCJDEH; // 0x30
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x38
	::UnityEngine::CanvasGroup* HGBEEMNMIIC; // 0x40
	::FBHGBBPGIDE* KFMEIFOPGJB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNMDNEBFJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGNMDNEBFJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNMDNEBFJI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGNMDNEBFJI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
