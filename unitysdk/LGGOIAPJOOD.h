#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBPGONKPGJJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LGGOIAPJOOD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17724BC0)
#define LGGOIAPJOOD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17724CB0)
#define LGGOIAPJOOD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17724DF0)
#define LGGOIAPJOOD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17724E00)
#define LGGOIAPJOOD__CTOR_OFFSET UNITYSDK_OFFSET(0x17724BB0)

inline static constexpr unsigned int LGGOIAPJOOD_TypeDefinitionIndex = 10828;

class LGGOIAPJOOD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FBPGONKPGJJ PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C

	::System::Void _ctor(::FBPGONKPGJJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FBPGONKPGJJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LGGOIAPJOOD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOIAPJOOD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOIAPJOOD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGGOIAPJOOD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOIAPJOOD_LHFANFEPJHL_OFFSET))(this);
	}
};
