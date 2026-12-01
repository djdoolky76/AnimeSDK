#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMNKJNDPEKC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NCAINOBFJLA_ADPKONLEOCC_OFFSET UNITYSDK_OFFSET(0x1D24C810)
#define NCAINOBFJLA_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x1D24C6D0)
#define NCAINOBFJLA_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x1D24C950)
#define NCAINOBFJLA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D24CD40)
#define NCAINOBFJLA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D24CD30)
#define NCAINOBFJLA_HJKCBMAKOOJ_OFFSET UNITYSDK_OFFSET(0x1D24CA90)
#define NCAINOBFJLA_KJLBCNHHCJI_OFFSET UNITYSDK_OFFSET(0x1D24CBD0)
#define NCAINOBFJLA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D24CE30)
#define NCAINOBFJLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D24C6C0)

inline static constexpr unsigned int NCAINOBFJLA_TypeDefinitionIndex = 10654;

class NCAINOBFJLA : public ::System::Object
{
public:
	::KMNKJNDPEKC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 GNKAMCDLMPN; // 0x28
	::System::Int32 NKIIOOPMEPK; // 0x2C
	::System::Int32 EHPJOEMHLFA; // 0x30
	::System::Boolean GKACMHBKHPC; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x37
	::System::Int32 HEOEMNHDOAG; // 0x38

	::System::Void _ctor(::KMNKJNDPEKC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KMNKJNDPEKC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NCAINOBFJLA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINOBFJLA_BDOJOIFCHAO_OFFSET))(this);
	}

	::System::Int32 ADPKONLEOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINOBFJLA_ADPKONLEOCC_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINOBFJLA_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Int32 HJKCBMAKOOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINOBFJLA_HJKCBMAKOOJ_OFFSET))(this);
	}

	::System::Boolean KJLBCNHHCJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINOBFJLA_KJLBCNHHCJI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCAINOBFJLA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINOBFJLA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINOBFJLA_LHFANFEPJHL_OFFSET))(this);
	}
};
