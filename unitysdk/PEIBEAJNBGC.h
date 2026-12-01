#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAECELMBOKO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PEIBEAJNBGC_DFABEMMNCKB_OFFSET UNITYSDK_OFFSET(0x1EB4A570)
#define PEIBEAJNBGC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB4A480)
#define PEIBEAJNBGC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1EB4A1E0)
#define PEIBEAJNBGC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB4A460)
#define PEIBEAJNBGC_KIADMBKFKAD_OFFSET UNITYSDK_OFFSET(0x1EB4A320)
#define PEIBEAJNBGC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB4A470)
#define PEIBEAJNBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB4A1D0)

inline static constexpr unsigned int PEIBEAJNBGC_TypeDefinitionIndex = 11612;

class PEIBEAJNBGC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* ALBIHCPDGBG; // 0x18
	::MAECELMBOKO PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 BBEJKELDMDC; // 0x38

	::System::Void _ctor(::MAECELMBOKO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MAECELMBOKO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PEIBEAJNBGC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIBEAJNBGC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 KIADMBKFKAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIBEAJNBGC_KIADMBKFKAD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEIBEAJNBGC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIBEAJNBGC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIBEAJNBGC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* DFABEMMNCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIBEAJNBGC_DFABEMMNCKB_OFFSET))(this);
	}
};
