#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFLCFCDJHHD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KOLAHAHBAMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C43A80)
#define KOLAHAHBAMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C43950)
#define KOLAHAHBAMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C43A70)
#define KOLAHAHBAMO_MHIDJICFKEE_OFFSET UNITYSDK_OFFSET(0x17C43960)
#define KOLAHAHBAMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C43940)

inline static constexpr unsigned int KOLAHAHBAMO_TypeDefinitionIndex = 9580;

class KOLAHAHBAMO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* KAGAJNNFGGJ; // 0x18
	::GFLCFCDJHHD PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::GFLCFCDJHHD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GFLCFCDJHHD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KOLAHAHBAMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOLAHAHBAMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MHIDJICFKEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLAHAHBAMO_MHIDJICFKEE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLAHAHBAMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLAHAHBAMO_DJOBENINBLG_OFFSET))(this);
	}
};
