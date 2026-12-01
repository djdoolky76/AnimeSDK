#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define JOLBPPILGOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10B74360)
#define JOLBPPILGOH_MOFDINAGAGI_OFFSET UNITYSDK_OFFSET(0x10B740C0)
#define JOLBPPILGOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10B742B0)
#define JOLBPPILGOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10B73E90)
#define JOLBPPILGOH__CTOR_OFFSET UNITYSDK_OFFSET(0x10B74350)

inline static constexpr unsigned int JOLBPPILGOH_TypeDefinitionIndex = 42783;

class JOLBPPILGOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CGEBPJMNMDE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBKFCBINCFJ; // 0x20
	::UnityEngine::RectTransform* PNDFNAIKMNA; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HHIEGFGOMKC; // 0x30
	::UnityEngine::RectTransform* IEGKAHFFCBL; // 0x38
	::JCDKDPFBJEG* HNNNDIJDHCN; // 0x40
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* BEFMKIBDNHE; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* HDFMJLHABNL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLBPPILGOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOLBPPILGOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MOFDINAGAGI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOLBPPILGOH_MOFDINAGAGI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLBPPILGOH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOLBPPILGOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
