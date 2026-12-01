#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CKILPPJBEKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1323BB10)
#define CKILPPJBEKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1323B9A0)
#define CKILPPJBEKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1323BB00)

inline static constexpr unsigned int CKILPPJBEKL_TypeDefinitionIndex = 75987;

class CKILPPJBEKL : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FOAEBJICAAM; // 0x18
	::UnityEngine::RectTransform* OCHNDCCJPEF; // 0x20
	::UnityEngine::RectTransform* MJNGOAGFFIG; // 0x28
	::JCDKDPFBJEG* NPNFMCDEIGA; // 0x30
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x38
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKILPPJBEKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKILPPJBEKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKILPPJBEKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
