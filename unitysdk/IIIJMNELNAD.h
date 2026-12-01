#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPMAHKGOBON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IIIJMNELNAD_ANCIJFGIHLD_OFFSET UNITYSDK_OFFSET(0x1781AC30)
#define IIIJMNELNAD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1781AD90)
#define IIIJMNELNAD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1781AD80)
#define IIIJMNELNAD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1781AD70)
#define IIIJMNELNAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1781AC20)

inline static constexpr unsigned int IIIJMNELNAD_TypeDefinitionIndex = 10061;

class IIIJMNELNAD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IPMAHKGOBON PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 BPBPGEMOHIL; // 0x2C

	::System::Void _ctor(::IPMAHKGOBON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IPMAHKGOBON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IIIJMNELNAD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ANCIJFGIHLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIJMNELNAD_ANCIJFGIHLD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIJMNELNAD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIIJMNELNAD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIJMNELNAD_DJOBENINBLG_OFFSET))(this);
	}
};
