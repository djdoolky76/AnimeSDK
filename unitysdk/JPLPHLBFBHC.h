#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIHJGOCEMCF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JPLPHLBFBHC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1456ECB0)
#define JPLPHLBFBHC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1456EDB0)
#define JPLPHLBFBHC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1456EDA0)
#define JPLPHLBFBHC_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x1456EDC0)
#define JPLPHLBFBHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1456ECA0)

inline static constexpr unsigned int JPLPHLBFBHC_TypeDefinitionIndex = 16184;

class JPLPHLBFBHC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PIHJGOCEMCF PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 LHALDOBEDFJ; // 0x2C

	::System::Void _ctor(::PIHJGOCEMCF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PIHJGOCEMCF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JPLPHLBFBHC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLPHLBFBHC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLPHLBFBHC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPLPHLBFBHC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLPHLBFBHC_OBDANPDOOFP_OFFSET))(this);
	}
};
