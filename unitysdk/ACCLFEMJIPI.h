#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define ACCLFEMJIPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179A7230)
#define ACCLFEMJIPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179A71A0)
#define ACCLFEMJIPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179A6FF0)
#define ACCLFEMJIPI__CTOR_OFFSET UNITYSDK_OFFSET(0x179A7220)

inline static constexpr unsigned int ACCLFEMJIPI_TypeDefinitionIndex = 40273;

class ACCLFEMJIPI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x20
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCLFEMJIPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACCLFEMJIPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCLFEMJIPI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACCLFEMJIPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
