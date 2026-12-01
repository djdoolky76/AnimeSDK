#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODLGJOJGFPE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GMAHMFGIPEI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6D7530)
#define GMAHMFGIPEI_FBEDOPNKDCP_OFFSET UNITYSDK_OFFSET(0x1A6D7620)
#define GMAHMFGIPEI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6D7510)
#define GMAHMFGIPEI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6D7520)
#define GMAHMFGIPEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6D7500)

inline static constexpr unsigned int GMAHMFGIPEI_TypeDefinitionIndex = 11243;

class GMAHMFGIPEI : public ::System::Object
{
public:
	::ODLGJOJGFPE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MDGMNEGIFPA; // 0x2C

	::System::Void _ctor(::ODLGJOJGFPE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ODLGJOJGFPE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GMAHMFGIPEI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMAHMFGIPEI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAHMFGIPEI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAHMFGIPEI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FBEDOPNKDCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAHMFGIPEI_FBEDOPNKDCP_OFFSET))(this);
	}
};
