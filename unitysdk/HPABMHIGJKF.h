#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPCHFANPCAF.h"
#include "unitysdk/Share/ENpcType.h"
#include "unitysdk/LLMBGNCKMGC.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HPABMHIGJKF_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x14552E40)
#define HPABMHIGJKF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14552D80)
#define HPABMHIGJKF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14552D90)
#define HPABMHIGJKF__CTOR_OFFSET UNITYSDK_OFFSET(0x14552D40)

inline static constexpr unsigned int HPABMHIGJKF_TypeDefinitionIndex = 11614;

class HPABMHIGJKF : public ::MPCHFANPCAF
{
public:
	::System::String* BPIEJHKINGO; // 0x70
	::Share::ENpcType OPCGPAIADJM; // 0x78
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x7C

	::System::Void _ctor(::LLMBGNCKMGC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LLMBGNCKMGC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HPABMHIGJKF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPABMHIGJKF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPABMHIGJKF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void DMCEPNJFCDC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPABMHIGJKF_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}
};
