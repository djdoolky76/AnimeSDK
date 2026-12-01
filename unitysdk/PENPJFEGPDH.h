#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEOILFMBCHN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PENPJFEGPDH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D91A9C0)
#define PENPJFEGPDH_GCCGOEIFBNB_OFFSET UNITYSDK_OFFSET(0x1D91A880)
#define PENPJFEGPDH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D91AAC0)
#define PENPJFEGPDH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D91AAB0)
#define PENPJFEGPDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91A870)

inline static constexpr unsigned int PENPJFEGPDH_TypeDefinitionIndex = 11830;

class PENPJFEGPDH : public ::System::Object
{
public:
	::HEOILFMBCHN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 CECBFIGOAHN; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::HEOILFMBCHN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HEOILFMBCHN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PENPJFEGPDH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCCGOEIFBNB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PENPJFEGPDH_GCCGOEIFBNB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENPJFEGPDH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PENPJFEGPDH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PENPJFEGPDH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
