#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BLGMKJPGONA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18466A80)
#define BLGMKJPGONA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x184669F0)
#define BLGMKJPGONA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18466820)
#define BLGMKJPGONA__CTOR_OFFSET UNITYSDK_OFFSET(0x18466A70)

inline static constexpr unsigned int BLGMKJPGONA_TypeDefinitionIndex = 55317;

class BLGMKJPGONA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x28
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x30
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGMKJPGONA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLGMKJPGONA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGMKJPGONA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLGMKJPGONA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
