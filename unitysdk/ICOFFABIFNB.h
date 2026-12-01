#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMMAEKPOLJA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ICOFFABIFNB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17432C20)
#define ICOFFABIFNB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17432D10)
#define ICOFFABIFNB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17432E50)
#define ICOFFABIFNB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17432E60)
#define ICOFFABIFNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17432C10)

inline static constexpr unsigned int ICOFFABIFNB_TypeDefinitionIndex = 16050;

class ICOFFABIFNB : public ::System::Object
{
public:
	::CMMAEKPOLJA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::CMMAEKPOLJA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CMMAEKPOLJA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ICOFFABIFNB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFFABIFNB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFFABIFNB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ICOFFABIFNB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFFABIFNB_LHFANFEPJHL_OFFSET))(this);
	}
};
