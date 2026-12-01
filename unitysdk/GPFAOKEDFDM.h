#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEIMLEFEINA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GPFAOKEDFDM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14949C10)
#define GPFAOKEDFDM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14949E40)
#define GPFAOKEDFDM_GGKKKILIIKO_OFFSET UNITYSDK_OFFSET(0x14949AD0)
#define GPFAOKEDFDM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14949F80)
#define GPFAOKEDFDM_HLNPLIAPCFO_OFFSET UNITYSDK_OFFSET(0x14949D00)
#define GPFAOKEDFDM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14949AC0)
#define GPFAOKEDFDM__CTOR_OFFSET UNITYSDK_OFFSET(0x14949AB0)

inline static constexpr unsigned int GPFAOKEDFDM_TypeDefinitionIndex = 12851;

class GPFAOKEDFDM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PEIMLEFEINA PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 JKHCAKNOBCL; // 0x2C
	::System::Int32 AIDIHMMEPCN; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::PEIMLEFEINA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PEIMLEFEINA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GPFAOKEDFDM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAOKEDFDM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GGKKKILIIKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAOKEDFDM_GGKKKILIIKO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAOKEDFDM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HLNPLIAPCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAOKEDFDM_HLNPLIAPCFO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFAOKEDFDM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GPFAOKEDFDM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
