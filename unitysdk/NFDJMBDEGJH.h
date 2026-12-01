#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define NFDJMBDEGJH_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x14FE4870)
#define NFDJMBDEGJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14FE4AB0)
#define NFDJMBDEGJH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14FE4A20)
#define NFDJMBDEGJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14FE4640)
#define NFDJMBDEGJH__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE4AA0)

inline static constexpr unsigned int NFDJMBDEGJH_TypeDefinitionIndex = 85254;

class NFDJMBDEGJH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x28
	::UnityEngine::GameObject* PNKHJFEEMBH; // 0x30
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* OHNEHLKPIFL; // 0x38
	::UnityEngine::GameObject* OKHDOCDPJHN; // 0x40
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x48
	::JCDKDPFBJEG* BBGAJPKGILG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDJMBDEGJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFDJMBDEGJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFDJMBDEGJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDJMBDEGJH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFDJMBDEGJH_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
