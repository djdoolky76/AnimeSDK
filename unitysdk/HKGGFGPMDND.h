#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJJLKNKMDJP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HKGGFGPMDND_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14550E90)
#define HKGGFGPMDND_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14550D40)
#define HKGGFGPMDND_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14550F80)
#define HKGGFGPMDND_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14550E80)
#define HKGGFGPMDND__CTOR_OFFSET UNITYSDK_OFFSET(0x14550D30)

inline static constexpr unsigned int HKGGFGPMDND_TypeDefinitionIndex = 11701;

class HKGGFGPMDND : public ::System::Object
{
public:
	::LJJLKNKMDJP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C

	::System::Void _ctor(::LJJLKNKMDJP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LJJLKNKMDJP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HKGGFGPMDND__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGGFGPMDND_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGGFGPMDND_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGGFGPMDND_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HKGGFGPMDND_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
