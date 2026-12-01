#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MACLKONGKEG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CKONHOEDHJD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF8AEF0)
#define CKONHOEDHJD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF8AFE0)
#define CKONHOEDHJD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF8B130)
#define CKONHOEDHJD_MCOICILGAEC_OFFSET UNITYSDK_OFFSET(0x1CF8AFF0)
#define CKONHOEDHJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF8AEE0)

inline static constexpr unsigned int CKONHOEDHJD_TypeDefinitionIndex = 9360;

class CKONHOEDHJD : public ::System::Object
{
public:
	::MACLKONGKEG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 JCKFLIDOKCE; // 0x2C

	::System::Void _ctor(::MACLKONGKEG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MACLKONGKEG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CKONHOEDHJD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKONHOEDHJD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKONHOEDHJD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MCOICILGAEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKONHOEDHJD_MCOICILGAEC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKONHOEDHJD_LHFANFEPJHL_OFFSET))(this);
	}
};
