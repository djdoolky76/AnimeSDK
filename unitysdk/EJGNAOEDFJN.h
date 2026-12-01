#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define EJGNAOEDFJN_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x19A42920)
#define EJGNAOEDFJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A42BA0)
#define EJGNAOEDFJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A42B10)
#define EJGNAOEDFJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A426C0)
#define EJGNAOEDFJN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A42B90)

inline static constexpr unsigned int EJGNAOEDFJN_TypeDefinitionIndex = 85437;

class EJGNAOEDFJN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x18
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x20
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OHNEHLKPIFL; // 0x30
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x38
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x40
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x48
	::UnityEngine::GameObject* PNKHJFEEMBH; // 0x50
	::UnityEngine::GameObject* OKHDOCDPJHN; // 0x58
	::JCDKDPFBJEG* BBGAJPKGILG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGNAOEDFJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJGNAOEDFJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJGNAOEDFJN_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGNAOEDFJN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJGNAOEDFJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
