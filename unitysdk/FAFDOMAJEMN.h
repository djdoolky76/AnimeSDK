#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHKOBBLCAMK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAFDOMAJEMN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B4D5B0)
#define FAFDOMAJEMN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B4D7E0)
#define FAFDOMAJEMN_HKHLCHODDBA_OFFSET UNITYSDK_OFFSET(0x16B4D2E0)
#define FAFDOMAJEMN_IAJDOCHIFBP_OFFSET UNITYSDK_OFFSET(0x16B4D6A0)
#define FAFDOMAJEMN_JBFFBPNIKEN_OFFSET UNITYSDK_OFFSET(0x16B4D800)
#define FAFDOMAJEMN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B4D7F0)
#define FAFDOMAJEMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4D2D0)

inline static constexpr unsigned int FAFDOMAJEMN_TypeDefinitionIndex = 16572;

class FAFDOMAJEMN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FHKOBBLCAMK PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* APHBBNKBDHE; // 0x28
	::System::Int32 JAPBHFJFDAB; // 0x30
	::System::Int32 GPAOGDHECMB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::FHKOBBLCAMK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FHKOBBLCAMK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FAFDOMAJEMN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HKHLCHODDBA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFDOMAJEMN_HKHLCHODDBA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFDOMAJEMN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IAJDOCHIFBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFDOMAJEMN_IAJDOCHIFBP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFDOMAJEMN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFDOMAJEMN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JBFFBPNIKEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFDOMAJEMN_JBFFBPNIKEN_OFFSET))(this);
	}
};
