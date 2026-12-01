#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIMBEEKFKKP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KDFBNLEGKMB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16384C00)
#define KDFBNLEGKMB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16384CF0)
#define KDFBNLEGKMB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16384E30)
#define KDFBNLEGKMB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16384E40)
#define KDFBNLEGKMB__CTOR_OFFSET UNITYSDK_OFFSET(0x16384BF0)

inline static constexpr unsigned int KDFBNLEGKMB_TypeDefinitionIndex = 12689;

class KDFBNLEGKMB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CIMBEEKFKKP PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C

	::System::Void _ctor(::CIMBEEKFKKP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIMBEEKFKKP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KDFBNLEGKMB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFBNLEGKMB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFBNLEGKMB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KDFBNLEGKMB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFBNLEGKMB_LHFANFEPJHL_OFFSET))(this);
	}
};
