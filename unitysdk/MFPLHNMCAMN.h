#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAKMIIKKFNH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MFPLHNMCAMN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7A5C70)
#define MFPLHNMCAMN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7A5C60)
#define MFPLHNMCAMN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7A5D60)
#define MFPLHNMCAMN_PCLENGMNPGO_OFFSET UNITYSDK_OFFSET(0x1E7A5D70)
#define MFPLHNMCAMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A5C50)

inline static constexpr unsigned int MFPLHNMCAMN_TypeDefinitionIndex = 11198;

class MFPLHNMCAMN : public ::System::Object
{
public:
	::BAKMIIKKFNH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 HJJCOLCEIJG; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::BAKMIIKKFNH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BAKMIIKKFNH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MFPLHNMCAMN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MFPLHNMCAMN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPLHNMCAMN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPLHNMCAMN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PCLENGMNPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPLHNMCAMN_PCLENGMNPGO_OFFSET))(this);
	}
};
