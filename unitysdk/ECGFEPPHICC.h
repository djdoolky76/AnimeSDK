#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ECGFEPPHICC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BE2B70)
#define ECGFEPPHICC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15BE2AA0)
#define ECGFEPPHICC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BE2850)
#define ECGFEPPHICC__CTOR_OFFSET UNITYSDK_OFFSET(0x15BE2B60)

inline static constexpr unsigned int ECGFEPPHICC_TypeDefinitionIndex = 64913;

class ECGFEPPHICC : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DELIJJDOBEN; // 0x18
	::FBHGBBPGIDE* NPFHHGAMDKP; // 0x20
	::FBHGBBPGIDE* HEFLCMLJDDG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x30
	::UnityEngine::GameObject* GOOFBMHOBEL; // 0x38
	::UnityEngine::GameObject* EGGNEHKNNEC; // 0x40
	::UnityEngine::GameObject* PMJDMAKNOOG; // 0x48
	::UnityEngine::GameObject* CEEOONCDEHJ; // 0x50
	::FBHGBBPGIDE* HDBELICCIMP; // 0x58
	::UnityEngine::GameObject* AKDCHNAGHLL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGFEPPHICC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECGFEPPHICC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGFEPPHICC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECGFEPPHICC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
