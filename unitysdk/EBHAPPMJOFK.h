#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EBHAPPMJOFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160E1C70)
#define EBHAPPMJOFK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160E1BE0)
#define EBHAPPMJOFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160E1A20)
#define EBHAPPMJOFK__CTOR_OFFSET UNITYSDK_OFFSET(0x160E1C60)

inline static constexpr unsigned int EBHAPPMJOFK_TypeDefinitionIndex = 51350;

class EBHAPPMJOFK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::JCDKDPFBJEG* NEBCLMFPJDP; // 0x20
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHAPPMJOFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBHAPPMJOFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHAPPMJOFK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBHAPPMJOFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
