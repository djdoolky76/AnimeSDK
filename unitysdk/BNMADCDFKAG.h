#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPLIPNIADEM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BNMADCDFKAG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15345130)
#define BNMADCDFKAG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15345360)
#define BNMADCDFKAG_GFEGBOJIPON_OFFSET UNITYSDK_OFFSET(0x15345220)
#define BNMADCDFKAG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15345120)
#define BNMADCDFKAG_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x15344D10)
#define BNMADCDFKAG_JOPJBIFLLBI_OFFSET UNITYSDK_OFFSET(0x15344E50)
#define BNMADCDFKAG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x153454A0)
#define BNMADCDFKAG__CTOR_OFFSET UNITYSDK_OFFSET(0x15344D00)

inline static constexpr unsigned int BNMADCDFKAG_TypeDefinitionIndex = 11533;

class BNMADCDFKAG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JMNNKOAKIIA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::IPLIPNIADEM PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CBCFBEKKKCH; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 CIGJCMHFFFE; // 0x3C

	::System::Void _ctor(::IPLIPNIADEM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IPLIPNIADEM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BNMADCDFKAG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMADCDFKAG_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JOPJBIFLLBI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMADCDFKAG_JOPJBIFLLBI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNMADCDFKAG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMADCDFKAG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GFEGBOJIPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMADCDFKAG_GFEGBOJIPON_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMADCDFKAG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMADCDFKAG_LHFANFEPJHL_OFFSET))(this);
	}
};
