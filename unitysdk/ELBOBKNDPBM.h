#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNGHGKKCHCI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ELBOBKNDPBM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190CA750)
#define ELBOBKNDPBM_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x190CA500)
#define ELBOBKNDPBM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190CA260)
#define ELBOBKNDPBM_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x190CA280)
#define ELBOBKNDPBM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190CA270)
#define ELBOBKNDPBM_LHNLJJGODAK_OFFSET UNITYSDK_OFFSET(0x190CA840)
#define ELBOBKNDPBM_NGJHIFBNHJC_OFFSET UNITYSDK_OFFSET(0x190CA610)
#define ELBOBKNDPBM_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x190CA3C0)
#define ELBOBKNDPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x190CA250)

inline static constexpr unsigned int ELBOBKNDPBM_TypeDefinitionIndex = 11314;

class ELBOBKNDPBM : public ::System::Object
{
public:
	::BNGHGKKCHCI PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* IMGHOPGFOLN; // 0x28
	::System::Int32 EPLOODLDANB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 AKBFONNPHOC; // 0x38
	::System::Int32 PGGJCLFKLIC; // 0x3C
	::System::Int32 EJGIHHEBELC; // 0x40

	::System::Void _ctor(::BNGHGKKCHCI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BNGHGKKCHCI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ELBOBKNDPBM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 NPDBPFDNENM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_NPDBPFDNENM_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 NGJHIFBNHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_NGJHIFBNHJC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LHNLJJGODAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBOBKNDPBM_LHNLJJGODAK_OFFSET))(this);
	}
};
