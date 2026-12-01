#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define LOLJPIBPJHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AFD7AA0)
#define LOLJPIBPJHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AFD7A10)
#define LOLJPIBPJHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFD7830)
#define LOLJPIBPJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD7A90)

inline static constexpr unsigned int LOLJPIBPJHI_TypeDefinitionIndex = 39211;

class LOLJPIBPJHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x28
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x30
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x38
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLJPIBPJHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOLJPIBPJHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLJPIBPJHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOLJPIBPJHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
