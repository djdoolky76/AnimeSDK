#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMDPLLNHNAD.h"
#include "unitysdk/System/Object.h"

class KFCBODNMHOK;
class KNBNMIJKGJA;
class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCLBJMBBKJC_BMGNFEDFNKN_OFFSET UNITYSDK_OFFSET(0x1AFEA9D0)
#define MCLBJMBBKJC_CIJINKKCFGG_OFFSET UNITYSDK_OFFSET(0x1AFEA8D0)
#define MCLBJMBBKJC_DPONHKOIELI_OFFSET UNITYSDK_OFFSET(0x1AFEA950)
#define MCLBJMBBKJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFEA8C0)

inline static constexpr unsigned int MCLBJMBBKJC_TypeDefinitionIndex = 54663;

class MCLBJMBBKJC : public ::System::Object
{
public:
	::KNBNMIJKGJA* GMKAEGDFPLC; // 0x10
	::KFCBODNMHOK* EJJFJMNFPEM; // 0x18
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* OKLOCAOCBJD; // 0x20
	::DMDPLLNHNAD EDLHIBBHHIK; // 0x28

	::System::Void _ctor(::DMDPLLNHNAD EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::DMDPLLNHNAD))((::PBYTE)hIl2Cpp + MCLBJMBBKJC__CTOR_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void CIJINKKCFGG(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCLBJMBBKJC_CIJINKKCFGG_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void DPONHKOIELI(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCLBJMBBKJC_DPONHKOIELI_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void BMGNFEDFNKN(::System::Collections::Generic::List_1<::System::UInt32>* BIKHFCJDMPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MCLBJMBBKJC_BMGNFEDFNKN_OFFSET))(this, BIKHFCJDMPH);
	}
};
