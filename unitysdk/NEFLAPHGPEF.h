#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMPNOMHNEK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NEFLAPHGPEF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7817B0)
#define NEFLAPHGPEF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7819F0)
#define NEFLAPHGPEF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7819E0)
#define NEFLAPHGPEF_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1E7818A0)
#define NEFLAPHGPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7817A0)

inline static constexpr unsigned int NEFLAPHGPEF_TypeDefinitionIndex = 13281;

class NEFLAPHGPEF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GPMPNOMHNEK PCKGGOHFLAO; // 0x18
	::System::Int32 KHEKFMFIJGO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::GPMPNOMHNEK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GPMPNOMHNEK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NEFLAPHGPEF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFLAPHGPEF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFLAPHGPEF_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFLAPHGPEF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEFLAPHGPEF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
