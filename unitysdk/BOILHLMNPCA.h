#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKAJCAPHOBJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BOILHLMNPCA_CADDBBCEAFD_OFFSET UNITYSDK_OFFSET(0x15346170)
#define BOILHLMNPCA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15346080)
#define BOILHLMNPCA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15346450)
#define BOILHLMNPCA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15346440)
#define BOILHLMNPCA_MLFPHHKEALL_OFFSET UNITYSDK_OFFSET(0x15346460)
#define BOILHLMNPCA__CTOR_OFFSET UNITYSDK_OFFSET(0x15346070)

inline static constexpr unsigned int BOILHLMNPCA_TypeDefinitionIndex = 12219;

class BOILHLMNPCA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NBHECOGCKBP; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::OKAJCAPHOBJ PCKGGOHFLAO; // 0x20
	::System::Int32 JOHIIABALML; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::OKAJCAPHOBJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OKAJCAPHOBJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BOILHLMNPCA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOILHLMNPCA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CADDBBCEAFD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOILHLMNPCA_CADDBBCEAFD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOILHLMNPCA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BOILHLMNPCA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MLFPHHKEALL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOILHLMNPCA_MLFPHHKEALL_OFFSET))(this);
	}
};
