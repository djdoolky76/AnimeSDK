#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMNEPBEGMNI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GFNFLLJOPAA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14945830)
#define GFNFLLJOPAA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x149456B0)
#define GFNFLLJOPAA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14945510)
#define GFNFLLJOPAA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14945520)
#define GFNFLLJOPAA_OBGENEEKKJL_OFFSET UNITYSDK_OFFSET(0x14945530)
#define GFNFLLJOPAA__CTOR_OFFSET UNITYSDK_OFFSET(0x14945500)

inline static constexpr unsigned int GFNFLLJOPAA_TypeDefinitionIndex = 9327;

class GFNFLLJOPAA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KMNEPBEGMNI PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 POAHHEALBOI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::KMNEPBEGMNI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KMNEPBEGMNI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFNFLLJOPAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFNFLLJOPAA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNFLLJOPAA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OBGENEEKKJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNFLLJOPAA_OBGENEEKKJL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNFLLJOPAA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNFLLJOPAA_DJOBENINBLG_OFFSET))(this);
	}
};
