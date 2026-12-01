#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAONLFCDJCE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DBMOHLCOIFB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B2A6D0)
#define DBMOHLCOIFB_FKPIEANGHCA_OFFSET UNITYSDK_OFFSET(0x16B2A330)
#define DBMOHLCOIFB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16B2A440)
#define DBMOHLCOIFB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B2A7C0)
#define DBMOHLCOIFB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B2A6C0)
#define DBMOHLCOIFB_MIMFLDNHKMC_OFFSET UNITYSDK_OFFSET(0x16B2A7D0)
#define DBMOHLCOIFB_NFHFJNIGAAO_OFFSET UNITYSDK_OFFSET(0x16B2A910)
#define DBMOHLCOIFB_PGKNGCMENGB_OFFSET UNITYSDK_OFFSET(0x16B2A580)
#define DBMOHLCOIFB__CTOR_OFFSET UNITYSDK_OFFSET(0x16B2A320)

inline static constexpr unsigned int DBMOHLCOIFB_TypeDefinitionIndex = 11999;

class DBMOHLCOIFB : public ::System::Object
{
public:
	::System::String* PLHHKEPHDII; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::KAONLFCDJCE PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 ABOEOEHNFDF; // 0x38
	::System::Int32 GMEGPAGOBCN; // 0x3C
	::System::Int32 MNFNEAGKLHL; // 0x40

	::System::Void _ctor(::KAONLFCDJCE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KAONLFCDJCE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBMOHLCOIFB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FKPIEANGHCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_FKPIEANGHCA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 PGKNGCMENGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_PGKNGCMENGB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MIMFLDNHKMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_MIMFLDNHKMC_OFFSET))(this);
	}

	::System::Int32 NFHFJNIGAAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOHLCOIFB_NFHFJNIGAAO_OFFSET))(this);
	}
};
