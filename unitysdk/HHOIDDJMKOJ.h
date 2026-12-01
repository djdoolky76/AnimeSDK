#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFCPAOIEGLP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HHOIDDJMKOJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DFCE30)
#define HHOIDDJMKOJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16DFCBB0)
#define HHOIDDJMKOJ_GPLKNBFNJDC_OFFSET UNITYSDK_OFFSET(0x16DFCF30)
#define HHOIDDJMKOJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DFD070)
#define HHOIDDJMKOJ_ICNAPDCAEIM_OFFSET UNITYSDK_OFFSET(0x16DFCCF0)
#define HHOIDDJMKOJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DFCF20)
#define HHOIDDJMKOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16DFCBA0)

inline static constexpr unsigned int HHOIDDJMKOJ_TypeDefinitionIndex = 11518;

class HHOIDDJMKOJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CFCPAOIEGLP PCKGGOHFLAO; // 0x18
	::System::Int32 IKKHFBPOGJJ; // 0x28
	::System::Int32 FJHKNBLOCAK; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::CFCPAOIEGLP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CFCPAOIEGLP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HHOIDDJMKOJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOIDDJMKOJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 ICNAPDCAEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOIDDJMKOJ_ICNAPDCAEIM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOIDDJMKOJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOIDDJMKOJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GPLKNBFNJDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOIDDJMKOJ_GPLKNBFNJDC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHOIDDJMKOJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
