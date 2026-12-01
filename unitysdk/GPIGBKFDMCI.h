#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define GPIGBKFDMCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16863280)
#define GPIGBKFDMCI_NEMMNKBGOLJ_OFFSET UNITYSDK_OFFSET(0x16862FE0)
#define GPIGBKFDMCI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168631D0)
#define GPIGBKFDMCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16862D80)
#define GPIGBKFDMCI__CTOR_OFFSET UNITYSDK_OFFSET(0x16863270)

inline static constexpr unsigned int GPIGBKFDMCI_TypeDefinitionIndex = 71872;

class GPIGBKFDMCI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CBLHODLOLIO; // 0x18
	::UnityEngine::RectTransform* IPLMDANGBPH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CKECNABFIPL; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OOKOGKJMJEF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MAJFKOBCKHI; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::RectTransform* FNHNAMEELKM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PMNHAAINPCA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HCAKIHIMBDA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CCDLBKBOLGM; // 0x60
	::FBHGBBPGIDE* GHCNJCKOHON; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIGBKFDMCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPIGBKFDMCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPIGBKFDMCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIGBKFDMCI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NEMMNKBGOLJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPIGBKFDMCI_NEMMNKBGOLJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
