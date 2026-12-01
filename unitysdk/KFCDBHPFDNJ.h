#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELGNMOOCEGF.h"
#include "unitysdk/CPOFPKIHAFJ.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFCDBHPFDNJ_CCNIDAOLDMC_OFFSET UNITYSDK_OFFSET(0x18C2B810)
#define KFCDBHPFDNJ_HOHHPOKFLCE_OFFSET UNITYSDK_OFFSET(0x18C2B820)
#define KFCDBHPFDNJ_OLNIDAHNFFH_OFFSET UNITYSDK_OFFSET(0x18C2B780)
#define KFCDBHPFDNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2B6F0)

inline static constexpr unsigned int KFCDBHPFDNJ_TypeDefinitionIndex = 12139;

class KFCDBHPFDNJ : public ::ELGNMOOCEGF
{
public:
	::System::Collections::Generic::List_1<::KFCDBHPFDNJ*>* _CAEFNBKIBBP_k__BackingField; // 0x80

	::System::Void _ctor(::CPOFPKIHAFJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CPOFPKIHAFJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFCDBHPFDNJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void OLNIDAHNFFH(::KFCDBHPFDNJ* AALIEOIBPBK)
	{
		return ((::System::Void(*)(::PVOID, ::KFCDBHPFDNJ*))((::PBYTE)hIl2Cpp + KFCDBHPFDNJ_OLNIDAHNFFH_OFFSET))(this, AALIEOIBPBK);
	}

	::System::Collections::Generic::List_1<::KFCDBHPFDNJ*>* CCNIDAOLDMC()
	{
		return ((::System::Collections::Generic::List_1<::KFCDBHPFDNJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCDBHPFDNJ_CCNIDAOLDMC_OFFSET))(this);
	}

	::System::Void HOHHPOKFLCE(::System::Collections::Generic::List_1<::KFCDBHPFDNJ*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KFCDBHPFDNJ*>*))((::PBYTE)hIl2Cpp + KFCDBHPFDNJ_HOHHPOKFLCE_OFFSET))(this, HNKPIJBBEMN);
	}
};
