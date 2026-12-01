#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCHBFINEIHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BDMELFGPBHH_BGDFMBGPEDA_OFFSET UNITYSDK_OFFSET(0x185F0B10)
#define BDMELFGPBHH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x185F0680)
#define BDMELFGPBHH_ECACLOLDFCN_OFFSET UNITYSDK_OFFSET(0x185F0450)
#define BDMELFGPBHH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x185F0770)
#define BDMELFGPBHH_HCDIAFHAFMM_OFFSET UNITYSDK_OFFSET(0x185F0340)
#define BDMELFGPBHH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x185F08B0)
#define BDMELFGPBHH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x185F0670)
#define BDMELFGPBHH_NICLHILJJJF_OFFSET UNITYSDK_OFFSET(0x185F08C0)
#define BDMELFGPBHH_OFECKCCAHIO_OFFSET UNITYSDK_OFFSET(0x185F0560)
#define BDMELFGPBHH_PFMBKNKLMDE_OFFSET UNITYSDK_OFFSET(0x185F09D0)
#define BDMELFGPBHH__CTOR_OFFSET UNITYSDK_OFFSET(0x185F0330)

inline static constexpr unsigned int BDMELFGPBHH_TypeDefinitionIndex = 12273;

class BDMELFGPBHH : public ::System::Object
{
public:
	::System::String* NNEENGCOKIL; // 0x10
	::System::String* NDGOGBNOEPF; // 0x18
	::System::String* FKHJKGDLILK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* BLOFMDAGCGD; // 0x30
	::KCHBFINEIHP PCKGGOHFLAO; // 0x38
	::System::Int32 IAKKBHDPEFM; // 0x48
	::System::Int32 LMPEGCAIMJN; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x51
	::System::Byte FAENICJPIJI; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x54

	::System::Void _ctor(::KCHBFINEIHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KCHBFINEIHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BDMELFGPBHH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HCDIAFHAFMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_HCDIAFHAFMM_OFFSET))(this);
	}

	::System::String* ECACLOLDFCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_ECACLOLDFCN_OFFSET))(this);
	}

	::System::String* OFECKCCAHIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_OFECKCCAHIO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDMELFGPBHH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NICLHILJJJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_NICLHILJJJF_OFFSET))(this);
	}

	::System::Int32 PFMBKNKLMDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_PFMBKNKLMDE_OFFSET))(this);
	}

	::System::Int32 BGDFMBGPEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMELFGPBHH_BGDFMBGPEDA_OFFSET))(this);
	}
};
