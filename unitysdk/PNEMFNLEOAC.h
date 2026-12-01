#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKJIDNHLADJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PNEMFNLEOAC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D81C6F0)
#define PNEMFNLEOAC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D81C7E0)
#define PNEMFNLEOAC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D81C6E0)
#define PNEMFNLEOAC_OKFIAPPGGFG_OFFSET UNITYSDK_OFFSET(0x1D81C7F0)
#define PNEMFNLEOAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D81C6D0)

inline static constexpr unsigned int PNEMFNLEOAC_TypeDefinitionIndex = 12844;

class PNEMFNLEOAC : public ::System::Object
{
public:
	::OKJIDNHLADJ PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 GOLNBNBFLJN; // 0x2C

	::System::Void _ctor(::OKJIDNHLADJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OKJIDNHLADJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PNEMFNLEOAC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEMFNLEOAC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEMFNLEOAC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNEMFNLEOAC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OKFIAPPGGFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEMFNLEOAC_OKFIAPPGGFG_OFFSET))(this);
	}
};
