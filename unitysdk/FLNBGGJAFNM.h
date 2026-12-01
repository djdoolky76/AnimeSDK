#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPALGEEJIMP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FLNBGGJAFNM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190D71C0)
#define FLNBGGJAFNM_GEDLDJHNJBO_OFFSET UNITYSDK_OFFSET(0x190D73F0)
#define FLNBGGJAFNM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190D71A0)
#define FLNBGGJAFNM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190D71B0)
#define FLNBGGJAFNM_MHOLHOEFJMJ_OFFSET UNITYSDK_OFFSET(0x190D72B0)
#define FLNBGGJAFNM__CTOR_OFFSET UNITYSDK_OFFSET(0x190D7190)

inline static constexpr unsigned int FLNBGGJAFNM_TypeDefinitionIndex = 11620;

class FLNBGGJAFNM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::MPALGEEJIMP PCKGGOHFLAO; // 0x18
	::System::Int32 FMPIIAAPIAA; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 NKDDOMCJOKH; // 0x30

	::System::Void _ctor(::MPALGEEJIMP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPALGEEJIMP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FLNBGGJAFNM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLNBGGJAFNM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNBGGJAFNM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNBGGJAFNM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MHOLHOEFJMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNBGGJAFNM_MHOLHOEFJMJ_OFFSET))(this);
	}

	::System::Int32 GEDLDJHNJBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNBGGJAFNM_GEDLDJHNJBO_OFFSET))(this);
	}
};
