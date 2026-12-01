#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJAENHOJFCA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EIMDBEPDBLG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17B023E0)
#define EIMDBEPDBLG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17B024D0)
#define EIMDBEPDBLG_HALIKBGILDE_OFFSET UNITYSDK_OFFSET(0x17B021C0)
#define EIMDBEPDBLG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17B021A0)
#define EIMDBEPDBLG_IJFHGBADADJ_OFFSET UNITYSDK_OFFSET(0x17B022D0)
#define EIMDBEPDBLG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17B021B0)
#define EIMDBEPDBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x17B02190)

inline static constexpr unsigned int EIMDBEPDBLG_TypeDefinitionIndex = 10648;

class EIMDBEPDBLG : public ::System::Object
{
public:
	::System::String* CPMGKBFHHML; // 0x10
	::GJAENHOJFCA PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* LFAKOEAMPHK; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::GJAENHOJFCA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GJAENHOJFCA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EIMDBEPDBLG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EIMDBEPDBLG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMDBEPDBLG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HALIKBGILDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMDBEPDBLG_HALIKBGILDE_OFFSET))(this);
	}

	::System::String* IJFHGBADADJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMDBEPDBLG_IJFHGBADADJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMDBEPDBLG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMDBEPDBLG_GCBPCEEKCKB_OFFSET))(this);
	}
};
