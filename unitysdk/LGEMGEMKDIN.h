#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MODPEKGLBBG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LGEMGEMKDIN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C48CA0)
#define LGEMGEMKDIN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17C48DA0)
#define LGEMGEMKDIN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C48D90)
#define LGEMGEMKDIN_LEAFIGCNJEH_OFFSET UNITYSDK_OFFSET(0x17C49030)
#define LGEMGEMKDIN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C49020)
#define LGEMGEMKDIN_OFAPMDKEDDP_OFFSET UNITYSDK_OFFSET(0x17C48EE0)
#define LGEMGEMKDIN_OMBJAEHMHNG_OFFSET UNITYSDK_OFFSET(0x17C49170)
#define LGEMGEMKDIN__CTOR_OFFSET UNITYSDK_OFFSET(0x17C48C90)

inline static constexpr unsigned int LGEMGEMKDIN_TypeDefinitionIndex = 9757;

class LGEMGEMKDIN : public ::System::Object
{
public:
	::MODPEKGLBBG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 NHOIOFKGDLD; // 0x2C
	::System::Int32 HKHIAGJDJAP; // 0x30
	::System::Int32 BAIEDKKCOKN; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::MODPEKGLBBG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MODPEKGLBBG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LGEMGEMKDIN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEMGEMKDIN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGEMGEMKDIN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEMGEMKDIN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 OFAPMDKEDDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEMGEMKDIN_OFAPMDKEDDP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEMGEMKDIN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LEAFIGCNJEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEMGEMKDIN_LEAFIGCNJEH_OFFSET))(this);
	}

	::System::Int32 OMBJAEHMHNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEMGEMKDIN_OMBJAEHMHNG_OFFSET))(this);
	}
};
