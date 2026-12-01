#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ValueTuple_2.h"

class KBKPFACDDHK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNCLICPPCHJ_OGJNJBNLEJF_JJICKFCAOJC_OFFSET UNITYSDK_OFFSET(0x1D247C50)
#define MNCLICPPCHJ_OGJNJBNLEJF_NPOAKMGPFPG_OFFSET UNITYSDK_OFFSET(0x1D247AF0)
#define MNCLICPPCHJ_OGJNJBNLEJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D247A70)

inline static constexpr unsigned int MNCLICPPCHJ_OGJNJBNLEJF_TypeDefinitionIndex = 13985;

class MNCLICPPCHJ_OGJNJBNLEJF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KBKPFACDDHK*>* CCKNLFNKGKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCLICPPCHJ_OGJNJBNLEJF__CTOR_OFFSET))(this);
	}

	::System::ValueTuple_2<::KBKPFACDDHK*, ::System::Int32> NPOAKMGPFPG(::System::DateTime DLJDCJGOHIA)
	{
		return ((::System::ValueTuple_2<::KBKPFACDDHK*, ::System::Int32>(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + MNCLICPPCHJ_OGJNJBNLEJF_NPOAKMGPFPG_OFFSET))(this, DLJDCJGOHIA);
	}

	::System::ValueTuple_2<::KBKPFACDDHK*, ::System::Int32> JJICKFCAOJC(::System::Int32 HBEFMGCMMEH)
	{
		return ((::System::ValueTuple_2<::KBKPFACDDHK*, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNCLICPPCHJ_OGJNJBNLEJF_JJICKFCAOJC_OFFSET))(this, HBEFMGCMMEH);
	}
};
