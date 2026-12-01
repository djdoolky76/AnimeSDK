#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCFHCKCOOEM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CPFAACIMMDJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168A1A40)
#define CPFAACIMMDJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168A1E30)
#define CPFAACIMMDJ_LANIDGLKMOK_OFFSET UNITYSDK_OFFSET(0x168A18B0)
#define CPFAACIMMDJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168A1A30)
#define CPFAACIMMDJ_NHAEBONDHAM_OFFSET UNITYSDK_OFFSET(0x168A1B30)
#define CPFAACIMMDJ_PGAANFDBJDF_OFFSET UNITYSDK_OFFSET(0x168A1CB0)
#define CPFAACIMMDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168A18A0)

inline static constexpr unsigned int CPFAACIMMDJ_TypeDefinitionIndex = 16264;

class CPFAACIMMDJ : public ::System::Object
{
public:
	::DCFHCKCOOEM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 PBJCAKBOLLI; // 0x2C
	::System::Int32 KIHIBJIHFDE; // 0x30
	::System::Int32 MBHGNHBHIDK; // 0x34

	::System::Void _ctor(::DCFHCKCOOEM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCFHCKCOOEM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CPFAACIMMDJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LANIDGLKMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAACIMMDJ_LANIDGLKMOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAACIMMDJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAACIMMDJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NHAEBONDHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAACIMMDJ_NHAEBONDHAM_OFFSET))(this);
	}

	::System::Int32 PGAANFDBJDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAACIMMDJ_PGAANFDBJDF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPFAACIMMDJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
