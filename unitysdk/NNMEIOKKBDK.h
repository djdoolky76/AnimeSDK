#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define NNMEIOKKBDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12024380)
#define NNMEIOKKBDK_IIONANJOEDE_OFFSET UNITYSDK_OFFSET(0x12024100)
#define NNMEIOKKBDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x120242F0)
#define NNMEIOKKBDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12023F10)
#define NNMEIOKKBDK__CTOR_OFFSET UNITYSDK_OFFSET(0x12024370)

inline static constexpr unsigned int NNMEIOKKBDK_TypeDefinitionIndex = 50828;

class NNMEIOKKBDK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x18
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x20
	::UnityEngine::RectTransform* PJCLHKFCKMA; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* IPNLOGFMIGP; // 0x30
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x38
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMEIOKKBDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNMEIOKKBDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMEIOKKBDK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* IIONANJOEDE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNMEIOKKBDK_IIONANJOEDE_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNMEIOKKBDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
