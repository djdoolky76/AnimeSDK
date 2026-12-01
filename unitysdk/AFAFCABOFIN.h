#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AFAFCABOFIN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE73410)
#define AFAFCABOFIN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE73380)
#define AFAFCABOFIN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE73180)
#define AFAFCABOFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE73400)

inline static constexpr unsigned int AFAFCABOFIN_TypeDefinitionIndex = 72718;

class AFAFCABOFIN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HGEKNBHBJLE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::MoleMole::MonoInputKey* EKJFKOKOMMM; // 0x28
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x30
	::UnityEngine::RectTransform* AGHCHFELJFI; // 0x38
	::JCDKDPFBJEG* ECDMFKFJFHL; // 0x40
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFCABOFIN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFAFCABOFIN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFCABOFIN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFAFCABOFIN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
