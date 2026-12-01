#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define BLBIKJGOCCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142181E0)
#define BLBIKJGOCCG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14218150)
#define BLBIKJGOCCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14217F00)
#define BLBIKJGOCCG__CTOR_OFFSET UNITYSDK_OFFSET(0x142181D0)

inline static constexpr unsigned int BLBIKJGOCCG_TypeDefinitionIndex = 66552;

class BLBIKJGOCCG : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x18
	::UnityEngine::GameObject* OKHDOCDPJHN; // 0x20
	::UnityEngine::GameObject* PNKHJFEEMBH; // 0x28
	::UnityEngine::GameObject* AOJELDACKAM; // 0x30
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x38
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x40
	::UnityEngine::GameObject* BBPGELLAKCP; // 0x48
	::JCDKDPFBJEG* GOHCNFKOJFK; // 0x50
	::JCDKDPFBJEG* BBGAJPKGILG; // 0x58
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLBIKJGOCCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLBIKJGOCCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLBIKJGOCCG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLBIKJGOCCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
