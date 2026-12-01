#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBIHCJNHCOP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JBLEALFPGGB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1890A000)
#define JBLEALFPGGB_EEOOKNOHGHE_OFFSET UNITYSDK_OFFSET(0x1890A0F0)
#define JBLEALFPGGB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18909FF0)
#define JBLEALFPGGB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1890A3C0)
#define JBLEALFPGGB__CTOR_OFFSET UNITYSDK_OFFSET(0x18909FE0)

inline static constexpr unsigned int JBLEALFPGGB_TypeDefinitionIndex = 16340;

class JBLEALFPGGB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GMFADLGHNBB; // 0x10
	::PBIHCJNHCOP PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::PBIHCJNHCOP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PBIHCJNHCOP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JBLEALFPGGB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JBLEALFPGGB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLEALFPGGB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EEOOKNOHGHE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLEALFPGGB_EEOOKNOHGHE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLEALFPGGB_LHFANFEPJHL_OFFSET))(this);
	}
};
