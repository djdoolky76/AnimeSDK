#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBKMGEDEKFH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MPFHAAEGAFD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14982EE0)
#define MPFHAAEGAFD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14982D80)
#define MPFHAAEGAFD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14982EC0)
#define MPFHAAEGAFD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14982ED0)
#define MPFHAAEGAFD__CTOR_OFFSET UNITYSDK_OFFSET(0x14982D70)

inline static constexpr unsigned int MPFHAAEGAFD_TypeDefinitionIndex = 12890;

class MPFHAAEGAFD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EBKMGEDEKFH PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::EBKMGEDEKFH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EBKMGEDEKFH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPFHAAEGAFD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFHAAEGAFD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPFHAAEGAFD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFHAAEGAFD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFHAAEGAFD_DJOBENINBLG_OFFSET))(this);
	}
};
