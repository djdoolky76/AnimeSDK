#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BAIPPEGHALL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AA3E10)
#define BAIPPEGHALL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AA3CA0)
#define BAIPPEGHALL__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA3E00)

inline static constexpr unsigned int BAIPPEGHALL_TypeDefinitionIndex = 56471;

class BAIPPEGHALL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FAAMHOFEKLN; // 0x18
	::UnityEngine::RectTransform* FMNHMIJJIGB; // 0x20
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x28
	::UnityEngine::RectTransform* CCLIFPHMPAC; // 0x30
	::JCDKDPFBJEG* KGALKFDFAGC; // 0x38
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIPPEGHALL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAIPPEGHALL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAIPPEGHALL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
