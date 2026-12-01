#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNFAKHCIHKN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LDOIIOLPJBB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C5BA50)
#define LDOIIOLPJBB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C5B900)
#define LDOIIOLPJBB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C5BA40)
#define LDOIIOLPJBB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C5BB40)
#define LDOIIOLPJBB__CTOR_OFFSET UNITYSDK_OFFSET(0x16C5B8F0)

inline static constexpr unsigned int LDOIIOLPJBB_TypeDefinitionIndex = 12934;

class LDOIIOLPJBB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FNFAKHCIHKN PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C

	::System::Void _ctor(::FNFAKHCIHKN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FNFAKHCIHKN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDOIIOLPJBB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOIIOLPJBB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDOIIOLPJBB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOIIOLPJBB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOIIOLPJBB_LHFANFEPJHL_OFFSET))(this);
	}
};
