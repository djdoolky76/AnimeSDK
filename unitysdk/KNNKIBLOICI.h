#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define KNNKIBLOICI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167F1180)
#define KNNKIBLOICI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167F10F0)
#define KNNKIBLOICI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167F0EC0)
#define KNNKIBLOICI__CTOR_OFFSET UNITYSDK_OFFSET(0x167F1170)

inline static constexpr unsigned int KNNKIBLOICI_TypeDefinitionIndex = 39338;

class KNNKIBLOICI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x18
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x20
	::UnityEngine::GameObject* CGOOIPDICDP; // 0x28
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x30
	::JCDKDPFBJEG* INPKPPCHJME; // 0x38
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x40
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x48
	::UnityEngine::GameObject* ILKGDBEBCLF; // 0x50
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNKIBLOICI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNNKIBLOICI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNNKIBLOICI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNKIBLOICI_OOMHGIGLFKE_OFFSET))(this);
	}
};
