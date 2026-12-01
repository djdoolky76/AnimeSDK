#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJNPPLEHKDM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KDBAGBBINMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14573120)
#define KDBAGBBINMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14573210)
#define KDBAGBBINMO_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x14573230)
#define KDBAGBBINMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14573220)
#define KDBAGBBINMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14573110)

inline static constexpr unsigned int KDBAGBBINMO_TypeDefinitionIndex = 12964;

class KDBAGBBINMO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NJNPPLEHKDM PCKGGOHFLAO; // 0x18
	::System::Int32 KEJMLACPEBD; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::NJNPPLEHKDM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NJNPPLEHKDM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KDBAGBBINMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBAGBBINMO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KDBAGBBINMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBAGBBINMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JNMNEFIEEOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBAGBBINMO_JNMNEFIEEOA_OFFSET))(this);
	}
};
