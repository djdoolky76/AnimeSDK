#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define IACMLNEFFLN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B29790)
#define IACMLNEFFLN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B296A0)
#define IACMLNEFFLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B29500)
#define IACMLNEFFLN__CTOR_OFFSET UNITYSDK_OFFSET(0x18B29780)

inline static constexpr unsigned int IACMLNEFFLN_TypeDefinitionIndex = 81992;

class IACMLNEFFLN : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* PMGIEEMJHIM; // 0x18
	::MonoUITableScrollV2* FBFNBKIIGID; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* HCEHGMLFIBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACMLNEFFLN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IACMLNEFFLN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IACMLNEFFLN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACMLNEFFLN_OOMHGIGLFKE_OFFSET))(this);
	}
};
