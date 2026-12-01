#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define NCHEFEBPNCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FB9600)
#define NCHEFEBPNCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FB9570)
#define NCHEFEBPNCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FB93C0)
#define NCHEFEBPNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15FB95F0)

inline static constexpr unsigned int NCHEFEBPNCK_TypeDefinitionIndex = 84972;

class NCHEFEBPNCK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::UnityEngine::GameObject* CGOOIPDICDP; // 0x20
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x28
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHEFEBPNCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCHEFEBPNCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHEFEBPNCK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCHEFEBPNCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
