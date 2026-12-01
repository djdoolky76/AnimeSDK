#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAALJCMDKCC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NNIHIIONDEH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D908D10)
#define NNIHIIONDEH_DLIEDPBOIGG_OFFSET UNITYSDK_OFFSET(0x1D908E20)
#define NNIHIIONDEH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D908E00)
#define NNIHIIONDEH_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x1D908F60)
#define NNIHIIONDEH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D908E10)
#define NNIHIIONDEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D908D00)

inline static constexpr unsigned int NNIHIIONDEH_TypeDefinitionIndex = 10886;

class NNIHIIONDEH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DAALJCMDKCC PCKGGOHFLAO; // 0x18
	::System::Int32 LEFBHNIOIDE; // 0x28
	::System::Int32 FMDPKLMOGLO; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CBCFBEKKKCH; // 0x34

	::System::Void _ctor(::DAALJCMDKCC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DAALJCMDKCC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NNIHIIONDEH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIHIIONDEH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNIHIIONDEH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIHIIONDEH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DLIEDPBOIGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIHIIONDEH_DLIEDPBOIGG_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIHIIONDEH_JOHGNMOCPGO_OFFSET))(this);
	}
};
