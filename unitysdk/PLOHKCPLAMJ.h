#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBKANPMBAJM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PLOHKCPLAMJ_AANIFDLBLCH_OFFSET UNITYSDK_OFFSET(0x1E79D340)
#define PLOHKCPLAMJ_CPIHFCBGPDC_OFFSET UNITYSDK_OFFSET(0x1E79D490)
#define PLOHKCPLAMJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E79D5E0)
#define PLOHKCPLAMJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E79D480)
#define PLOHKCPLAMJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E79D5D0)
#define PLOHKCPLAMJ_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x1E79D200)
#define PLOHKCPLAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79D1F0)

inline static constexpr unsigned int PLOHKCPLAMJ_TypeDefinitionIndex = 17119;

class PLOHKCPLAMJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OBKANPMBAJM PCKGGOHFLAO; // 0x18
	::System::Int32 MKIKDEGAMAM; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 MHLDKHEOABM; // 0x30
	::System::Int32 DDFNJOFHMGP; // 0x34

	::System::Void _ctor(::OBKANPMBAJM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBKANPMBAJM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PLOHKCPLAMJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OHJECOFEGBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHKCPLAMJ_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Int32 AANIFDLBLCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHKCPLAMJ_AANIFDLBLCH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLOHKCPLAMJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CPIHFCBGPDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHKCPLAMJ_CPIHFCBGPDC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHKCPLAMJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHKCPLAMJ_DJOBENINBLG_OFFSET))(this);
	}
};
