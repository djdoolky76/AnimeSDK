#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define PEDCMOONBPN_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x1C5F0B60)
#define PEDCMOONBPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5F0DA0)
#define PEDCMOONBPN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5F0D10)
#define PEDCMOONBPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5F0970)
#define PEDCMOONBPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5F0D90)

inline static constexpr unsigned int PEDCMOONBPN_TypeDefinitionIndex = 65364;

class PEDCMOONBPN : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* OHNEHLKPIFL; // 0x18
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x20
	::UnityEngine::RectTransform* CCHEOPBIAJH; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x38
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDCMOONBPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEDCMOONBPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDCMOONBPN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEDCMOONBPN_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEDCMOONBPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
