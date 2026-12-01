#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CJIELAIDMAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F62780)
#define CJIELAIDMAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F626B0)
#define CJIELAIDMAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F62430)
#define CJIELAIDMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F62770)

inline static constexpr unsigned int CJIELAIDMAA_TypeDefinitionIndex = 40374;

class CJIELAIDMAA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LKKOPPGINDJ; // 0x18
	::UnityEngine::GameObject* CLCDLKBHFNA; // 0x20
	::FBHGBBPGIDE* OHKFAGHKBAE; // 0x28
	::UnityEngine::RectTransform* LCDLNMHGLOF; // 0x30
	::FBHGBBPGIDE* JGDGFOBLPLK; // 0x38
	::UnityEngine::GameObject* MELIIAPKKFF; // 0x40
	::UnityEngine::RectTransform* LDJEFJNFINN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GFGGBJNGPJO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MBPFHBCFEEG; // 0x58
	::UnityEngine::GameObject* GBHGFPHOIMO; // 0x60
	::UnityEngine::GameObject* HPNIHAAANGK; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IGHCGGDPBOE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIELAIDMAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJIELAIDMAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJIELAIDMAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIELAIDMAA_OOMHGIGLFKE_OFFSET))(this);
	}
};
