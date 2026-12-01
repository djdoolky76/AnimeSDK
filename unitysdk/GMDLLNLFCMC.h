#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGKDIHAEMEL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GMDLLNLFCMC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16355A90)
#define GMDLLNLFCMC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x16355BA0)
#define GMDLLNLFCMC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16355F30)
#define GMDLLNLFCMC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16355B80)
#define GMDLLNLFCMC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16355B90)
#define GMDLLNLFCMC_MBOKMHLKLBJ_OFFSET UNITYSDK_OFFSET(0x16355E20)
#define GMDLLNLFCMC_NGNGEILAIJN_OFFSET UNITYSDK_OFFSET(0x16355CE0)
#define GMDLLNLFCMC__CTOR_OFFSET UNITYSDK_OFFSET(0x16355A80)

inline static constexpr unsigned int GMDLLNLFCMC_TypeDefinitionIndex = 14110;

class GMDLLNLFCMC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KGKDIHAEMEL PCKGGOHFLAO; // 0x18
	::System::String* INMEMFLMGMA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x38
	::System::Int32 ILHNLMBAAPC; // 0x3C

	::System::Void _ctor(::KGKDIHAEMEL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KGKDIHAEMEL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GMDLLNLFCMC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLLNLFCMC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMDLLNLFCMC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLLNLFCMC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLLNLFCMC_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 NGNGEILAIJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLLNLFCMC_NGNGEILAIJN_OFFSET))(this);
	}

	::System::String* MBOKMHLKLBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLLNLFCMC_MBOKMHLKLBJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLLNLFCMC_GCBPCEEKCKB_OFFSET))(this);
	}
};
