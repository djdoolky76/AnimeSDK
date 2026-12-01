#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOFIDENDAHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NBEMOCCKBBH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C62AD0)
#define NBEMOCCKBBH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C62BC0)
#define NBEMOCCKBBH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C62AC0)
#define NBEMOCCKBBH_OIOHAIBLGAP_OFFSET UNITYSDK_OFFSET(0x17C62BD0)
#define NBEMOCCKBBH__CTOR_OFFSET UNITYSDK_OFFSET(0x17C62AB0)

inline static constexpr unsigned int NBEMOCCKBBH_TypeDefinitionIndex = 17443;

class NBEMOCCKBBH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OOFIDENDAHP PCKGGOHFLAO; // 0x18
	::System::Int32 PIHGPBMINGG; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::OOFIDENDAHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OOFIDENDAHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NBEMOCCKBBH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBEMOCCKBBH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBEMOCCKBBH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBEMOCCKBBH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OIOHAIBLGAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBEMOCCKBBH_OIOHAIBLGAP_OFFSET))(this);
	}
};
