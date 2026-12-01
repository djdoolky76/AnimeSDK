#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LBLNPHNCLNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E9C690)
#define LBLNPHNCLNA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E9C600)
#define LBLNPHNCLNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E9C460)
#define LBLNPHNCLNA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9C680)

inline static constexpr unsigned int LBLNPHNCLNA_TypeDefinitionIndex = 61387;

class LBLNPHNCLNA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x20
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLNPHNCLNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBLNPHNCLNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLNPHNCLNA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBLNPHNCLNA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
