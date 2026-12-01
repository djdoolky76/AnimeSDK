#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDPLLGDPADM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NNLNOFNAFEI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB92A10)
#define NNLNOFNAFEI_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1BB92C60)
#define NNLNOFNAFEI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1BB928D0)
#define NNLNOFNAFEI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB92C50)
#define NNLNOFNAFEI_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x1BB92B10)
#define NNLNOFNAFEI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB92B00)
#define NNLNOFNAFEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB928C0)

inline static constexpr unsigned int NNLNOFNAFEI_TypeDefinitionIndex = 12720;

class NNLNOFNAFEI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GDPLLGDPADM PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 LIJJIIJFFEE; // 0x2C
	::System::Int32 OCILPNBPPGP; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::GDPLLGDPADM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GDPLLGDPADM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NNLNOFNAFEI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLNOFNAFEI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLNOFNAFEI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLNOFNAFEI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLNOFNAFEI_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNLNOFNAFEI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLNOFNAFEI_ELNBPOACCMK_OFFSET))(this);
	}
};
