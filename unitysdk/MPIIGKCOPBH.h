#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAHLNGLHMPE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MPIIGKCOPBH_CHBHIHHHOBE_OFFSET UNITYSDK_OFFSET(0x1D248F60)
#define MPIIGKCOPBH_CIDDJMAKPFF_OFFSET UNITYSDK_OFFSET(0x1D249370)
#define MPIIGKCOPBH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D2490F0)
#define MPIIGKCOPBH_EFBEOOCLLBC_OFFSET UNITYSDK_OFFSET(0x1D2494F0)
#define MPIIGKCOPBH_GCABNKDLLME_OFFSET UNITYSDK_OFFSET(0x1D2491E0)
#define MPIIGKCOPBH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D2490E0)
#define MPIIGKCOPBH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D249360)
#define MPIIGKCOPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D248F50)

inline static constexpr unsigned int MPIIGKCOPBH_TypeDefinitionIndex = 12556;

class MPIIGKCOPBH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PAHLNGLHMPE PCKGGOHFLAO; // 0x18
	::System::Int32 KINBFBCPKDJ; // 0x28
	::System::Int32 NMFIFNCKJMD; // 0x2C
	::System::Int32 MEJFDNBCDFK; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 KKCFMBABMLB; // 0x38

	::System::Void _ctor(::PAHLNGLHMPE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PAHLNGLHMPE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPIIGKCOPBH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CHBHIHHHOBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIIGKCOPBH_CHBHIHHHOBE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPIIGKCOPBH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIIGKCOPBH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCABNKDLLME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIIGKCOPBH_GCABNKDLLME_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIIGKCOPBH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CIDDJMAKPFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIIGKCOPBH_CIDDJMAKPFF_OFFSET))(this);
	}

	::System::Int32 EFBEOOCLLBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIIGKCOPBH_EFBEOOCLLBC_OFFSET))(this);
	}
};
