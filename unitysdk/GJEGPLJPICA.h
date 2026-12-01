#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define GJEGPLJPICA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1170D970)
#define GJEGPLJPICA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1170D850)
#define GJEGPLJPICA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1170D570)
#define GJEGPLJPICA__CTOR_OFFSET UNITYSDK_OFFSET(0x1170D960)

inline static constexpr unsigned int GJEGPLJPICA_TypeDefinitionIndex = 78802;

class GJEGPLJPICA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PNANKHBKDNN; // 0x18
	::UnityEngine::GameObject* OEFPIAJAPPH; // 0x20
	::FBHGBBPGIDE* DICHKMPIOPJ; // 0x28
	::UnityEngine::GameObject* AMJEEFPJBEL; // 0x30
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x38
	::FBHGBBPGIDE* LLHOPGDJMOP; // 0x40
	::UnityEngine::GameObject* BGCOEIIKINL; // 0x48
	::UnityEngine::GameObject* EGFKFEDBLEJ; // 0x50
	::JCDKDPFBJEG* LAKMEIFFHLI; // 0x58
	::FBHGBBPGIDE* JKMKABGBFBD; // 0x60
	::UnityEngine::GameObject* IJLKHIFAKGM; // 0x68
	::UnityEngine::GameObject* ECGGJJMMEOO; // 0x70
	::FBHGBBPGIDE* OJKOCGFFLNK; // 0x78
	::UnityEngine::GameObject* CLHDGIEKIOP; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEGPLJPICA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJEGPLJPICA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJEGPLJPICA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEGPLJPICA_OOMHGIGLFKE_OFFSET))(this);
	}
};
