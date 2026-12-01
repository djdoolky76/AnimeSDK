#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPOHPBIHOAD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JBOHALGOGLK_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x18247320)
#define JBOHALGOGLK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18247570)
#define JBOHALGOGLK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18247660)
#define JBOHALGOGLK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x182477B0)
#define JBOHALGOGLK_KIGBMKIEJJD_OFFSET UNITYSDK_OFFSET(0x18247430)
#define JBOHALGOGLK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x182477A0)
#define JBOHALGOGLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18247310)

inline static constexpr unsigned int JBOHALGOGLK_TypeDefinitionIndex = 16439;

class JBOHALGOGLK : public ::System::Object
{
public:
	::System::String* IMMKLCEOOEF; // 0x10
	::HPOHPBIHOAD PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 IEOFJHHOGEB; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::HPOHPBIHOAD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HPOHPBIHOAD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JBOHALGOGLK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOHALGOGLK_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 KIGBMKIEJJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOHALGOGLK_KIGBMKIEJJD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOHALGOGLK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOHALGOGLK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOHALGOGLK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JBOHALGOGLK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
