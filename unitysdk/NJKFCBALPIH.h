#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIPathReveal; }

#define NJKFCBALPIH_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x117D1F40)
#define NJKFCBALPIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x117D2180)
#define NJKFCBALPIH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x117D20F0)
#define NJKFCBALPIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x117D1D40)
#define NJKFCBALPIH__CTOR_OFFSET UNITYSDK_OFFSET(0x117D2170)

inline static constexpr unsigned int NJKFCBALPIH_TypeDefinitionIndex = 75121;

class NJKFCBALPIH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x20
	::UnityEngine::UI::Extension::UIPathReveal* BALLIDFENBI; // 0x28
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x30
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* OHNEHLKPIFL; // 0x38
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x40
	::UnityEngine::UI::Extension::UIPathReveal* LPFHGDPEIAE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKFCBALPIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKFCBALPIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKFCBALPIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKFCBALPIH_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKFCBALPIH_OOMHGIGLFKE_OFFSET))(this);
	}
};
