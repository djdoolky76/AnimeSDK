#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IPLPAODDKKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1485BA20)
#define IPLPAODDKKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1485B970)
#define IPLPAODDKKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1485B7A0)
#define IPLPAODDKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1485BA10)

inline static constexpr unsigned int IPLPAODDKKI_TypeDefinitionIndex = 53400;

class IPLPAODDKKI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x18
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x20
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x28
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x30
	::FBHGBBPGIDE* BALLIDFENBI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLPAODDKKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPLPAODDKKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLPAODDKKI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPLPAODDKKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
