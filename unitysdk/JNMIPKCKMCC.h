#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define JNMIPKCKMCC_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x17891A30)
#define JNMIPKCKMCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17891C70)
#define JNMIPKCKMCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17891BE0)
#define JNMIPKCKMCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17891840)
#define JNMIPKCKMCC__CTOR_OFFSET UNITYSDK_OFFSET(0x17891C60)

inline static constexpr unsigned int JNMIPKCKMCC_TypeDefinitionIndex = 66905;

class JNMIPKCKMCC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x18
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* OHNEHLKPIFL; // 0x20
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30
	::UnityEngine::RectTransform* CCHEOPBIAJH; // 0x38
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMIPKCKMCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMIPKCKMCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMIPKCKMCC_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMIPKCKMCC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMIPKCKMCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
