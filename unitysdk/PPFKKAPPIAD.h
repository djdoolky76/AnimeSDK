#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBOPIHNCHKA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PPFKKAPPIAD_AIJFDNNGFPB_OFFSET UNITYSDK_OFFSET(0x1F738F60)
#define PPFKKAPPIAD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F738D10)
#define PPFKKAPPIAD_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x1F738E00)
#define PPFKKAPPIAD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F738F40)
#define PPFKKAPPIAD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F738F50)
#define PPFKKAPPIAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F738D00)

inline static constexpr unsigned int PPFKKAPPIAD_TypeDefinitionIndex = 11043;

class PPFKKAPPIAD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NBOPIHNCHKA PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 JCEODECBPOO; // 0x2C
	::System::Int32 LKPICLOPMON; // 0x30

	::System::Void _ctor(::NBOPIHNCHKA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NBOPIHNCHKA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PPFKKAPPIAD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFKKAPPIAD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFKKAPPIAD_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPFKKAPPIAD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFKKAPPIAD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AIJFDNNGFPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFKKAPPIAD_AIJFDNNGFPB_OFFSET))(this);
	}
};
