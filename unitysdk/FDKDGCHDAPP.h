#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHJMDBPOFEM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDKDGCHDAPP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17B0ED80)
#define FDKDGCHDAPP_FJACNOJHOHN_OFFSET UNITYSDK_OFFSET(0x17B0EAA0)
#define FDKDGCHDAPP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17B0EA90)
#define FDKDGCHDAPP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17B0ED70)
#define FDKDGCHDAPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17B0EA80)

inline static constexpr unsigned int FDKDGCHDAPP_TypeDefinitionIndex = 10463;

class FDKDGCHDAPP : public ::System::Object
{
public:
	::DHJMDBPOFEM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* JIOJHALJJNE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DHJMDBPOFEM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DHJMDBPOFEM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FDKDGCHDAPP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FDKDGCHDAPP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FJACNOJHOHN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKDGCHDAPP_FJACNOJHOHN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKDGCHDAPP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKDGCHDAPP_DJOBENINBLG_OFFSET))(this);
	}
};
