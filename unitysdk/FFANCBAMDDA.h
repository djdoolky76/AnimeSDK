#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJNKBGFEPAK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FFANCBAMDDA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16929D20)
#define FFANCBAMDDA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16929F20)
#define FFANCBAMDDA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1692A1B0)
#define FFANCBAMDDA_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x16929E10)
#define FFANCBAMDDA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1692A1C0)
#define FFANCBAMDDA_KMHDFJMBBOA_OFFSET UNITYSDK_OFFSET(0x1692A060)
#define FFANCBAMDDA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1692A1A0)
#define FFANCBAMDDA__CTOR_OFFSET UNITYSDK_OFFSET(0x16929D10)

inline static constexpr unsigned int FFANCBAMDDA_TypeDefinitionIndex = 10327;

class FFANCBAMDDA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* LFPJCJEEGIO; // 0x18
	::System::String* KAFAHOCMOMA; // 0x20
	::CJNKBGFEPAK PCKGGOHFLAO; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 AAPEGBIBNML; // 0x40

	::System::Void _ctor(::CJNKBGFEPAK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CJNKBGFEPAK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FFANCBAMDDA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFANCBAMDDA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFANCBAMDDA_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFANCBAMDDA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 KMHDFJMBBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFANCBAMDDA_KMHDFJMBBOA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFANCBAMDDA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFANCBAMDDA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFANCBAMDDA_KKEIOLLBCJM_OFFSET))(this);
	}
};
