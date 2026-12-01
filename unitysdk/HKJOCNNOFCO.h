#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define HKJOCNNOFCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19CE1720)
#define HKJOCNNOFCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19CE1650)
#define HKJOCNNOFCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19CE1430)
#define HKJOCNNOFCO__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE1710)

inline static constexpr unsigned int HKJOCNNOFCO_TypeDefinitionIndex = 67114;

class HKJOCNNOFCO : public ::NCDBOLPGMJP
{
public:
	::ShaderAniHelp* CCLIFPHMPAC; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::UnityEngine::RectTransform* HDGDENJNILA; // 0x28
	::EBCLJGKEICM* JKEHFBCPHID; // 0x30
	::UnityEngine::RectTransform* LCIFIKABFPH; // 0x38
	::FBHGBBPGIDE* OAIDMNCFJEJ; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJOCNNOFCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKJOCNNOFCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJOCNNOFCO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKJOCNNOFCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
