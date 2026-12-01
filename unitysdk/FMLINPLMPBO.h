#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPMAPODCOOB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FMLINPLMPBO_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x19363EF0)
#define FMLINPLMPBO_DJKOPBLJDLE_OFFSET UNITYSDK_OFFSET(0x19364030)
#define FMLINPLMPBO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19363CA0)
#define FMLINPLMPBO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x19363DA0)
#define FMLINPLMPBO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19363EE0)
#define FMLINPLMPBO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19363D90)
#define FMLINPLMPBO__CTOR_OFFSET UNITYSDK_OFFSET(0x19363C90)

inline static constexpr unsigned int FMLINPLMPBO_TypeDefinitionIndex = 15797;

class FMLINPLMPBO : public ::System::Object
{
public:
	::System::String* KOKLJOAOMHG; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::NPMAPODCOOB PCKGGOHFLAO; // 0x20
	::System::Int32 AKPCLBALBCE; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::NPMAPODCOOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPMAPODCOOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FMLINPLMPBO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLINPLMPBO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLINPLMPBO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLINPLMPBO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FMLINPLMPBO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLINPLMPBO_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::String* DJKOPBLJDLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLINPLMPBO_DJKOPBLJDLE_OFFSET))(this);
	}
};
