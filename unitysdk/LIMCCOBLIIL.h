#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCADANPADPF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LIMCCOBLIIL_CEALCNDGBJL_OFFSET UNITYSDK_OFFSET(0x1D8F0560)
#define LIMCCOBLIIL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8F0470)
#define LIMCCOBLIIL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8F0460)
#define LIMCCOBLIIL_ILLGCHLEMEC_OFFSET UNITYSDK_OFFSET(0x1D8F07F0)
#define LIMCCOBLIIL_INGMOMGBFDA_OFFSET UNITYSDK_OFFSET(0x1D8F0350)
#define LIMCCOBLIIL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8F07E0)
#define LIMCCOBLIIL_MGOCLLAIKIC_OFFSET UNITYSDK_OFFSET(0x1D8F06A0)
#define LIMCCOBLIIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F0340)

inline static constexpr unsigned int LIMCCOBLIIL_TypeDefinitionIndex = 16358;

class LIMCCOBLIIL : public ::System::Object
{
public:
	::System::String* MFGBIDLOHGB; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PCADANPADPF PCKGGOHFLAO; // 0x20
	::System::Int32 HKAOOFAJIMH; // 0x30
	::System::Int32 JKILFDCJLPD; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte MLANCIGJCLN; // 0x3A
	::System::Byte FAENICJPIJI; // 0x3B
	::System::Int32 GIAELKJCGDE; // 0x3C

	::System::Void _ctor(::PCADANPADPF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PCADANPADPF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LIMCCOBLIIL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* INGMOMGBFDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMCCOBLIIL_INGMOMGBFDA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIMCCOBLIIL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMCCOBLIIL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CEALCNDGBJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMCCOBLIIL_CEALCNDGBJL_OFFSET))(this);
	}

	::System::Int32 MGOCLLAIKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMCCOBLIIL_MGOCLLAIKIC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMCCOBLIIL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ILLGCHLEMEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMCCOBLIIL_ILLGCHLEMEC_OFFSET))(this);
	}
};
