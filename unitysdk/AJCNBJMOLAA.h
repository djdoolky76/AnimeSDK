#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define AJCNBJMOLAA_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x1578C6C0)
#define AJCNBJMOLAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1578C900)
#define AJCNBJMOLAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1578C870)
#define AJCNBJMOLAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1578C4C0)
#define AJCNBJMOLAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1578C8F0)

inline static constexpr unsigned int AJCNBJMOLAA_TypeDefinitionIndex = 40330;

class AJCNBJMOLAA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x20
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x28
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* OHNEHLKPIFL; // 0x30
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x38
	::JCDKDPFBJEG* PEHOBBFCLFI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCNBJMOLAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJCNBJMOLAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJCNBJMOLAA_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJCNBJMOLAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCNBJMOLAA_OOMHGIGLFKE_OFFSET))(this);
	}
};
