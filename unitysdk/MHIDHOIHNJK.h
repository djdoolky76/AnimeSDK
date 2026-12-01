#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBNNNMBNPJH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MHIDHOIHNJK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D531650)
#define MHIDHOIHNJK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D531760)
#define MHIDHOIHNJK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D531750)
#define MHIDHOIHNJK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D531740)
#define MHIDHOIHNJK_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x1D531540)
#define MHIDHOIHNJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D531530)

inline static constexpr unsigned int MHIDHOIHNJK_TypeDefinitionIndex = 10864;

class MHIDHOIHNJK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* PKNAAFCHGDN; // 0x18
	::OBNNNMBNPJH PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::OBNNNMBNPJH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBNNNMBNPJH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MHIDHOIHNJK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIDHOIHNJK_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIDHOIHNJK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIDHOIHNJK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHIDHOIHNJK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIDHOIHNJK_GCBPCEEKCKB_OFFSET))(this);
	}
};
