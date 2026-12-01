#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFNHGJHCFKA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EMKHDHLPDIH_CELMNPAIIML_OFFSET UNITYSDK_OFFSET(0x168B42C0)
#define EMKHDHLPDIH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168B4070)
#define EMKHDHLPDIH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168B42B0)
#define EMKHDHLPDIH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168B4160)
#define EMKHDHLPDIH_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x168B4170)
#define EMKHDHLPDIH__CTOR_OFFSET UNITYSDK_OFFSET(0x168B4060)

inline static constexpr unsigned int EMKHDHLPDIH_TypeDefinitionIndex = 9733;

class EMKHDHLPDIH : public ::System::Object
{
public:
	::System::String* DKLDPKNEMDC; // 0x10
	::IFNHGJHCFKA PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 AOMIAOLIHLK; // 0x34

	::System::Void _ctor(::IFNHGJHCFKA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFNHGJHCFKA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EMKHDHLPDIH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKHDHLPDIH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKHDHLPDIH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKHDHLPDIH_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMKHDHLPDIH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CELMNPAIIML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKHDHLPDIH_CELMNPAIIML_OFFSET))(this);
	}
};
