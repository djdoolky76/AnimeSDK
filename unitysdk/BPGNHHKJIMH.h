#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLKBPEDIIA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BPGNHHKJIMH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AD9890)
#define BPGNHHKJIMH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AD9870)
#define BPGNHHKJIMH_KJACHEENKCC_OFFSET UNITYSDK_OFFSET(0x17AD9730)
#define BPGNHHKJIMH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AD9880)
#define BPGNHHKJIMH__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD9720)

inline static constexpr unsigned int BPGNHHKJIMH_TypeDefinitionIndex = 11147;

class BPGNHHKJIMH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NBLKBPEDIIA PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 LHPMIEPAKHJ; // 0x2C

	::System::Void _ctor(::NBLKBPEDIIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NBLKBPEDIIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BPGNHHKJIMH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KJACHEENKCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGNHHKJIMH_KJACHEENKCC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BPGNHHKJIMH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGNHHKJIMH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGNHHKJIMH_DJOBENINBLG_OFFSET))(this);
	}
};
