#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIIEFEEODIN.h"
#include "unitysdk/LFKCGAOGPFC.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKMBELBDCAH_CGIPMIGFMMO_OFFSET UNITYSDK_OFFSET(0x188EBD60)
#define GKMBELBDCAH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188EC670)
#define GKMBELBDCAH_EBAPJDCADNC_OFFSET UNITYSDK_OFFSET(0x188EC040)
#define GKMBELBDCAH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x188EC260)
#define GKMBELBDCAH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188EC030)
#define GKMBELBDCAH_LDNHPDKMCKA_OFFSET UNITYSDK_OFFSET(0x188EC3A0)
#define GKMBELBDCAH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188EBD50)
#define GKMBELBDCAH__CTOR_OFFSET UNITYSDK_OFFSET(0x188EBD40)

inline static constexpr unsigned int GKMBELBDCAH_TypeDefinitionIndex = 9985;

class GKMBELBDCAH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* KGONJGGOMGM; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* AABFEAOBMMN; // 0x20
	::LFKCGAOGPFC PCKGGOHFLAO; // 0x28
	::System::Nullable_1<::DIIEFEEODIN> PEPFIOENEIA; // 0x38
	::System::Byte _padding0[0x10];
	::System::Int32 MKBOALJNGDB; // 0x50
	::System::Byte FAENICJPIJI; // 0x54
	::System::Byte IBBLKMJBGBE; // 0x55
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x56

	::System::Void _ctor(::LFKCGAOGPFC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LFKCGAOGPFC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GKMBELBDCAH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBELBDCAH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CGIPMIGFMMO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBELBDCAH_CGIPMIGFMMO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKMBELBDCAH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::DIIEFEEODIN EBAPJDCADNC()
	{
		return ((::DIIEFEEODIN(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBELBDCAH_EBAPJDCADNC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBELBDCAH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LDNHPDKMCKA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBELBDCAH_LDNHPDKMCKA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBELBDCAH_DJOBENINBLG_OFFSET))(this);
	}
};
