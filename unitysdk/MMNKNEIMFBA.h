#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MMNKNEIMFBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DFCCD0)
#define MMNKNEIMFBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DFCC40)
#define MMNKNEIMFBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DFCA90)
#define MMNKNEIMFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFCCC0)

inline static constexpr unsigned int MMNKNEIMFBA_TypeDefinitionIndex = 91549;

class MMNKNEIMFBA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x20
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNKNEIMFBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMNKNEIMFBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMNKNEIMFBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNKNEIMFBA_OOMHGIGLFKE_OFFSET))(this);
	}
};
