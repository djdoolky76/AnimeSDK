#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OINDLALJCFB_EHMFMEACDDA_OFFSET UNITYSDK_OFFSET(0x14A5B220)
#define OINDLALJCFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A5B400)
#define OINDLALJCFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A5B370)
#define OINDLALJCFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A5AFF0)
#define OINDLALJCFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5B3F0)

inline static constexpr unsigned int OINDLALJCFB_TypeDefinitionIndex = 72340;

class OINDLALJCFB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18
	::JCDKDPFBJEG* JPPKFPOGNEF; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30
	::UnityEngine::GameObject* EELIEPEECNJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x40
	::UnityEngine::GameObject* JKIFDHDBPKA; // 0x48
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GGDEPMGJEKP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINDLALJCFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OINDLALJCFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINDLALJCFB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* EHMFMEACDDA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OINDLALJCFB_EHMFMEACDDA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OINDLALJCFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
