#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPBLOJODEBF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KBNPCFNMPCO_CCDDKJMHHHK_OFFSET UNITYSDK_OFFSET(0x18D56BD0)
#define KBNPCFNMPCO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D56850)
#define KBNPCFNMPCO_GNNBPPAPFOG_OFFSET UNITYSDK_OFFSET(0x18D56CF0)
#define KBNPCFNMPCO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D56CE0)
#define KBNPCFNMPCO_INIDFHGMGBI_OFFSET UNITYSDK_OFFSET(0x18D56A80)
#define KBNPCFNMPCO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D56BC0)
#define KBNPCFNMPCO_LONCJPIFHIJ_OFFSET UNITYSDK_OFFSET(0x18D56940)
#define KBNPCFNMPCO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D56840)

inline static constexpr unsigned int KBNPCFNMPCO_TypeDefinitionIndex = 15221;

class KBNPCFNMPCO : public ::System::Object
{
public:
	::System::String* KMBONONJILF; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::FPBLOJODEBF PCKGGOHFLAO; // 0x20
	::System::String* IJMAANGLPFA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte NALJFKDIGOE; // 0x3B
	::System::Int32 NPPAOGFGLEP; // 0x3C
	::System::Int32 KBFLGLNGEPF; // 0x40

	::System::Void _ctor(::FPBLOJODEBF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FPBLOJODEBF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KBNPCFNMPCO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNPCFNMPCO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LONCJPIFHIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNPCFNMPCO_LONCJPIFHIJ_OFFSET))(this);
	}

	::System::Int32 INIDFHGMGBI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNPCFNMPCO_INIDFHGMGBI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNPCFNMPCO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* CCDDKJMHHHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNPCFNMPCO_CCDDKJMHHHK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBNPCFNMPCO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GNNBPPAPFOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNPCFNMPCO_GNNBPPAPFOG_OFFSET))(this);
	}
};
