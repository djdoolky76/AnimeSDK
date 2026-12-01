#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCGKCOBNDIA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HENPGLHLOGJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188F7F40)
#define HENPGLHLOGJ_EMDLMGDPCJP_OFFSET UNITYSDK_OFFSET(0x188F7E00)
#define HENPGLHLOGJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188F8170)
#define HENPGLHLOGJ_HGBKOCBIBKB_OFFSET UNITYSDK_OFFSET(0x188F8030)
#define HENPGLHLOGJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188F7DF0)
#define HENPGLHLOGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188F7DE0)

inline static constexpr unsigned int HENPGLHLOGJ_TypeDefinitionIndex = 15906;

class HENPGLHLOGJ : public ::System::Object
{
public:
	::DCGKCOBNDIA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 JGEGDLACNMO; // 0x28
	::System::Int32 IAGOFPHLPGI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DCGKCOBNDIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCGKCOBNDIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HENPGLHLOGJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HENPGLHLOGJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EMDLMGDPCJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HENPGLHLOGJ_EMDLMGDPCJP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENPGLHLOGJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HGBKOCBIBKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HENPGLHLOGJ_HGBKOCBIBKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HENPGLHLOGJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
