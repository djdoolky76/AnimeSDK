#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGEDNIPNEDL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KCHBBDHMONA_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x18254600)
#define KCHBBDHMONA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18254860)
#define KCHBBDHMONA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18254720)
#define KCHBBDHMONA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18254710)
#define KCHBBDHMONA_KIGBMKIEJJD_OFFSET UNITYSDK_OFFSET(0x18254950)
#define KCHBBDHMONA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x182545F0)
#define KCHBBDHMONA__CTOR_OFFSET UNITYSDK_OFFSET(0x182545E0)

inline static constexpr unsigned int KCHBBDHMONA_TypeDefinitionIndex = 14606;

class KCHBBDHMONA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GGEDNIPNEDL PCKGGOHFLAO; // 0x18
	::System::String* IMMKLCEOOEF; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 IEOFJHHOGEB; // 0x38

	::System::Void _ctor(::GGEDNIPNEDL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GGEDNIPNEDL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KCHBBDHMONA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBBDHMONA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBBDHMONA_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCHBBDHMONA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBBDHMONA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBBDHMONA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KIGBMKIEJJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBBDHMONA_KIGBMKIEJJD_OFFSET))(this);
	}
};
