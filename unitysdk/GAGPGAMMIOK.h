#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKHNCFHLFOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GAGPGAMMIOK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x177F6D90)
#define GAGPGAMMIOK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x177F6B10)
#define GAGPGAMMIOK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x177F6F90)
#define GAGPGAMMIOK_IJBDFAPJGFL_OFFSET UNITYSDK_OFFSET(0x177F6E80)
#define GAGPGAMMIOK_JFLPNIHMHJC_OFFSET UNITYSDK_OFFSET(0x177F6C50)
#define GAGPGAMMIOK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x177F6B00)
#define GAGPGAMMIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x177F6AF0)

inline static constexpr unsigned int GAGPGAMMIOK_TypeDefinitionIndex = 14348;

class GAGPGAMMIOK : public ::System::Object
{
public:
	::System::String* LPCJPMBCJJE; // 0x10
	::MKHNCFHLFOH PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 IENBMJMDGJJ; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::MKHNCFHLFOH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKHNCFHLFOH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GAGPGAMMIOK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGPGAMMIOK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGPGAMMIOK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 JFLPNIHMHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGPGAMMIOK_JFLPNIHMHJC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGPGAMMIOK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* IJBDFAPJGFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGPGAMMIOK_IJBDFAPJGFL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAGPGAMMIOK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
