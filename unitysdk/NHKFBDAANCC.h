#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEAACDNLEKH;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHKFBDAANCC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1355E640)
#define NHKFBDAANCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1355E5E0)
#define NHKFBDAANCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1355E630)

inline static constexpr unsigned int NHKFBDAANCC_TypeDefinitionIndex = 62830;

class NHKFBDAANCC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DEAACDNLEKH*>* NLCJDMBCHLO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKFBDAANCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHKFBDAANCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void KBMCCJFGBFI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHKFBDAANCC_KBMCCJFGBFI_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
