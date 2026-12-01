#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLAPGBGAOJP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OLOCKNKBLPC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB44030)
#define OLOCKNKBLPC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB44020)
#define OLOCKNKBLPC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB44260)
#define OLOCKNKBLPC_NIJMOPFAIGK_OFFSET UNITYSDK_OFFSET(0x1EB44120)
#define OLOCKNKBLPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB44010)

inline static constexpr unsigned int OLOCKNKBLPC_TypeDefinitionIndex = 10835;

class OLOCKNKBLPC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FLAPGBGAOJP PCKGGOHFLAO; // 0x18
	::System::Int32 JJPCOKHFKDJ; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::FLAPGBGAOJP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FLAPGBGAOJP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OLOCKNKBLPC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLOCKNKBLPC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOCKNKBLPC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NIJMOPFAIGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOCKNKBLPC_NIJMOPFAIGK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOCKNKBLPC_LHFANFEPJHL_OFFSET))(this);
	}
};
