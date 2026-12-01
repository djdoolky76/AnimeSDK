#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GOCJILBEBGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FDA110)
#define GOCJILBEBGG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FDA080)
#define GOCJILBEBGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FD9EA0)
#define GOCJILBEBGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDA100)

inline static constexpr unsigned int GOCJILBEBGG_TypeDefinitionIndex = 71552;

class GOCJILBEBGG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JKCODPNNCJE; // 0x18
	::UnityEngine::RectTransform* JDOFFCLAACK; // 0x20
	::JCDKDPFBJEG* JKLBIJIEGPA; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::RectTransform* MDEKPHBLPNI; // 0x38
	::UnityEngine::RectTransform* KHONHANPFJA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCJILBEBGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOCJILBEBGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOCJILBEBGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCJILBEBGG_OOMHGIGLFKE_OFFSET))(this);
	}
};
