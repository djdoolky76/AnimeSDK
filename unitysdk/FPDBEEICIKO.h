#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define FPDBEEICIKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CFE8B0)
#define FPDBEEICIKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CFE820)
#define FPDBEEICIKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CFE620)
#define FPDBEEICIKO__CTOR_OFFSET UNITYSDK_OFFSET(0x15CFE8A0)

inline static constexpr unsigned int FPDBEEICIKO_TypeDefinitionIndex = 44659;

class FPDBEEICIKO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::UnityEngine::GameObject* CGOOIPDICDP; // 0x20
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x28
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x30
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x38
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x40
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPDBEEICIKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPDBEEICIKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPDBEEICIKO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPDBEEICIKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
