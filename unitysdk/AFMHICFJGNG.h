#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define AFMHICFJGNG_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x15AFE760)
#define AFMHICFJGNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15AFE9A0)
#define AFMHICFJGNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15AFE910)
#define AFMHICFJGNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15AFE570)
#define AFMHICFJGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFE990)

inline static constexpr unsigned int AFMHICFJGNG_TypeDefinitionIndex = 88235;

class AFMHICFJGNG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* CCHEOPBIAJH; // 0x28
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* OHNEHLKPIFL; // 0x30
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x38
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMHICFJGNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFMHICFJGNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMHICFJGNG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFMHICFJGNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFMHICFJGNG_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
