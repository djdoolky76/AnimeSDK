#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define KEBJJHAGKAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B48580)
#define KEBJJHAGKAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B484F0)
#define KEBJJHAGKAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B48320)
#define KEBJJHAGKAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B48570)

inline static constexpr unsigned int KEBJJHAGKAN_TypeDefinitionIndex = 50096;

class KEBJJHAGKAN : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x18
	::UnityEngine::GameObject* CGOOIPDICDP; // 0x20
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBJJHAGKAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEBJJHAGKAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBJJHAGKAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEBJJHAGKAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
