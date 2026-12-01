#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }

#define POMLHINIEHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1B5870)
#define POMLHINIEHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C1B5690)
#define POMLHINIEHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1B53C0)
#define POMLHINIEHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B5860)

inline static constexpr unsigned int POMLHINIEHN_TypeDefinitionIndex = 45218;

class POMLHINIEHN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BAMOLDJNBGD; // 0x18
	::EBCLJGKEICM* LAOMFLAOJEB; // 0x20
	::FBHGBBPGIDE* OGMPAJMDMKJ; // 0x28
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x30
	::EBCLJGKEICM* PGGKDGLMJEO; // 0x38
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x40
	::EBCLJGKEICM* KJHAOMKEMPC; // 0x48
	::UnityEngine::GameObject* EMOMKHJJKLA; // 0x50
	::EBCLJGKEICM* KJIKEAOACOI; // 0x58
	::UnityEngine::RectTransform* HCFHEJAGMDO; // 0x60
	::FBHGBBPGIDE* IABIPNOBFCK; // 0x68
	::UnityEngine::GameObject* JGMCJCHJIOL; // 0x70
	::EBCLJGKEICM* HPELLPLJNLE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POMLHINIEHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POMLHINIEHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POMLHINIEHN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POMLHINIEHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
