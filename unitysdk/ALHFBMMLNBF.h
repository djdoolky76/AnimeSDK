#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGKDCNKLPBO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ALHFBMMLNBF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1688BFA0)
#define ALHFBMMLNBF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1688C0A0)
#define ALHFBMMLNBF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1688C090)
#define ALHFBMMLNBF_ODGGPDLPMAE_OFFSET UNITYSDK_OFFSET(0x1688C0B0)
#define ALHFBMMLNBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1688BF90)

inline static constexpr unsigned int ALHFBMMLNBF_TypeDefinitionIndex = 11992;

class ALHFBMMLNBF : public ::System::Object
{
public:
	::LGKDCNKLPBO PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 DMLHGDAOEED; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::LGKDCNKLPBO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LGKDCNKLPBO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ALHFBMMLNBF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHFBMMLNBF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHFBMMLNBF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHFBMMLNBF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ODGGPDLPMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHFBMMLNBF_ODGGPDLPMAE_OFFSET))(this);
	}
};
