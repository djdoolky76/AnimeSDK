#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFCIAGHEJJB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PMOAIODOAGE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C6B970)
#define PMOAIODOAGE_DNIEHAOJOPD_OFFSET UNITYSDK_OFFSET(0x18C6BCD0)
#define PMOAIODOAGE_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x18C6BBB0)
#define PMOAIODOAGE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18C6BA70)
#define PMOAIODOAGE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C6BA60)
#define PMOAIODOAGE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C6BCC0)
#define PMOAIODOAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C6B960)

inline static constexpr unsigned int PMOAIODOAGE_TypeDefinitionIndex = 17526;

class PMOAIODOAGE : public ::System::Object
{
public:
	::NFCIAGHEJJB PCKGGOHFLAO; // 0x10
	::System::String* IGMCFNIELBE; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 GLHBPFCIBAB; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::NFCIAGHEJJB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NFCIAGHEJJB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PMOAIODOAGE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOAIODOAGE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMOAIODOAGE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOAIODOAGE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOAIODOAGE_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOAIODOAGE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DNIEHAOJOPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOAIODOAGE_DNIEHAOJOPD_OFFSET))(this);
	}
};
