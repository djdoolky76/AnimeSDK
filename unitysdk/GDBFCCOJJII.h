#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFFPEAHHJCN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GDBFCCOJJII_CNHPFBFIFDD_OFFSET UNITYSDK_OFFSET(0x177FA420)
#define GDBFCCOJJII_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x177FA330)
#define GDBFCCOJJII_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x177FA790)
#define GDBFCCOJJII_JPAEEAHKBBA_OFFSET UNITYSDK_OFFSET(0x177FA680)
#define GDBFCCOJJII_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x177FA530)
#define GDBFCCOJJII_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x177FA540)
#define GDBFCCOJJII__CTOR_OFFSET UNITYSDK_OFFSET(0x177FA320)

inline static constexpr unsigned int GDBFCCOJJII_TypeDefinitionIndex = 17132;

class GDBFCCOJJII : public ::System::Object
{
public:
	::System::String* CLEOKBDIMIM; // 0x10
	::System::String* HPAGNCNMDBL; // 0x18
	::MFFPEAHHJCN PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* MBJGCBOGNIN; // 0x38
	::System::String* HFPKCMCNIMN; // 0x40
	::System::Int32 DMPBPEFBKEO; // 0x48
	::System::Int32 MLNGEANLCAP; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x50
	::System::Byte FAENICJPIJI; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 HPGHHMELGJA; // 0x54

	::System::Void _ctor(::MFFPEAHHJCN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MFFPEAHHJCN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GDBFCCOJJII__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBFCCOJJII_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CNHPFBFIFDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBFCCOJJII_CNHPFBFIFDD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBFCCOJJII_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LPMKFODCIOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBFCCOJJII_LPMKFODCIOP_OFFSET))(this);
	}

	::System::String* JPAEEAHKBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBFCCOJJII_JPAEEAHKBBA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GDBFCCOJJII_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
