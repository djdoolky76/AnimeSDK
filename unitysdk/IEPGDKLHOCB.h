#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOLMNPANHCG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IEPGDKLHOCB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14958F70)
#define IEPGDKLHOCB_EKDFHPJDHNJ_OFFSET UNITYSDK_OFFSET(0x14959060)
#define IEPGDKLHOCB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14958F60)
#define IEPGDKLHOCB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14958F50)
#define IEPGDKLHOCB_LJCAMKHJLKJ_OFFSET UNITYSDK_OFFSET(0x149591A0)
#define IEPGDKLHOCB__CTOR_OFFSET UNITYSDK_OFFSET(0x14958F40)

inline static constexpr unsigned int IEPGDKLHOCB_TypeDefinitionIndex = 12031;

class IEPGDKLHOCB : public ::System::Object
{
public:
	::KOLMNPANHCG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BKMLNLLIOCN; // 0x28
	::System::Int32 MHGOGOLCNDL; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::KOLMNPANHCG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KOLMNPANHCG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IEPGDKLHOCB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPGDKLHOCB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IEPGDKLHOCB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPGDKLHOCB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 EKDFHPJDHNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPGDKLHOCB_EKDFHPJDHNJ_OFFSET))(this);
	}

	::System::Int32 LJCAMKHJLKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPGDKLHOCB_LJCAMKHJLKJ_OFFSET))(this);
	}
};
