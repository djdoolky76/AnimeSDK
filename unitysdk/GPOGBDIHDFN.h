#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPOGBDIHDFN_FBOMDMEIMOL_OFFSET UNITYSDK_OFFSET(0x13BB1B00)
#define GPOGBDIHDFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BB1D90)
#define GPOGBDIHDFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BB1CE0)
#define GPOGBDIHDFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BB1910)
#define GPOGBDIHDFN__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB1D80)

inline static constexpr unsigned int GPOGBDIHDFN_TypeDefinitionIndex = 74930;

class GPOGBDIHDFN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KIIONBAGGBA; // 0x18
	::FBHGBBPGIDE* DHHBPABKEOL; // 0x20
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* LAEMEJHBGGA; // 0x28
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x30
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FCIPPMJKPJM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOGBDIHDFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPOGBDIHDFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FBOMDMEIMOL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPOGBDIHDFN_FBOMDMEIMOL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOGBDIHDFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPOGBDIHDFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
