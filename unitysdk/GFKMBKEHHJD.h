#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOLCCEFDLBH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GFKMBKEHHJD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D2F820)
#define GFKMBKEHHJD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D2F910)
#define GFKMBKEHHJD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D2F920)
#define GFKMBKEHHJD_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x18D2F550)
#define GFKMBKEHHJD__CTOR_OFFSET UNITYSDK_OFFSET(0x18D2F540)

inline static constexpr unsigned int GFKMBKEHHJD_TypeDefinitionIndex = 9923;

class GFKMBKEHHJD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LKJJEMKKLOF; // 0x18
	::GOLCCEFDLBH PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::GOLCCEFDLBH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GOLCCEFDLBH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFKMBKEHHJD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOGHOMGBNFN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKMBKEHHJD_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKMBKEHHJD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFKMBKEHHJD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKMBKEHHJD_LHFANFEPJHL_OFFSET))(this);
	}
};
