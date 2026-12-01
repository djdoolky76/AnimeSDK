#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJEFKAAOHKC.h"

class DEAACDNLEKH;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMFKLNIKKFM_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x178DA2B0)
#define HMFKLNIKKFM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x178DA5A0)
#define HMFKLNIKKFM_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x178DA590)
#define HMFKLNIKKFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1789EBE0)

inline static constexpr unsigned int HMFKLNIKKFM_TypeDefinitionIndex = 91179;

class HMFKLNIKKFM : public ::MJEFKAAOHKC
{
public:
	::System::Collections::Generic::List_1<::MJEFKAAOHKC*>* KNIJGKCCOEB; // 0x18
	::System::Collections::Generic::List_1<::DEAACDNLEKH*>* NLCJDMBCHLO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFKLNIKKFM__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFKLNIKKFM_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFKLNIKKFM_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMFKLNIKKFM_KBMCCJFGBFI_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
