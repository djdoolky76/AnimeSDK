#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJFALNAAHDI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EFEHBNMGLJO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1798B9B0)
#define EFEHBNMGLJO_GPJFADJPANF_OFFSET UNITYSDK_OFFSET(0x1798B6C0)
#define EFEHBNMGLJO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1798B990)
#define EFEHBNMGLJO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1798B9A0)
#define EFEHBNMGLJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1798B6B0)

inline static constexpr unsigned int EFEHBNMGLJO_TypeDefinitionIndex = 16259;

class EFEHBNMGLJO : public ::System::Object
{
public:
	::DJFALNAAHDI PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* GMKFKBKOFJH; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DJFALNAAHDI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJFALNAAHDI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFEHBNMGLJO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GPJFADJPANF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFEHBNMGLJO_GPJFADJPANF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFEHBNMGLJO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFEHBNMGLJO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFEHBNMGLJO_DJOBENINBLG_OFFSET))(this);
	}
};
