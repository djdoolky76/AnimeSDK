#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFKHHICJOKB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ICGCBPGNHNI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188FFA30)
#define ICGCBPGNHNI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x188FF8F0)
#define ICGCBPGNHNI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188FFB20)
#define ICGCBPGNHNI_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x188FF680)
#define ICGCBPGNHNI_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x188FF790)
#define ICGCBPGNHNI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188FFB30)
#define ICGCBPGNHNI__CTOR_OFFSET UNITYSDK_OFFSET(0x188FF670)

inline static constexpr unsigned int ICGCBPGNHNI_TypeDefinitionIndex = 15333;

class ICGCBPGNHNI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* ALGFMEKFJID; // 0x18
	::HFKHHICJOKB PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Single KEJMLACPEBD; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::HFKHHICJOKB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HFKHHICJOKB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ICGCBPGNHNI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JJMALLMIOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGCBPGNHNI_JJMALLMIOKE_OFFSET))(this);
	}

	::System::Single JNMNEFIEEOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGCBPGNHNI_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGCBPGNHNI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGCBPGNHNI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ICGCBPGNHNI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGCBPGNHNI_LHFANFEPJHL_OFFSET))(this);
	}
};
