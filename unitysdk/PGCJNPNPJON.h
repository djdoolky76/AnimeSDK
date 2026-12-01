#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBJHJBLMKII.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PGCJNPNPJON_BBAGCFFMDIG_OFFSET UNITYSDK_OFFSET(0x1E7C70F0)
#define PGCJNPNPJON_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7C7260)
#define PGCJNPNPJON_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7C7250)
#define PGCJNPNPJON_KNCHGOLNIAP_OFFSET UNITYSDK_OFFSET(0x1E7C6F90)
#define PGCJNPNPJON_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7C70E0)
#define PGCJNPNPJON__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C6F80)

inline static constexpr unsigned int PGCJNPNPJON_TypeDefinitionIndex = 17417;

class PGCJNPNPJON : public ::System::Object
{
public:
	::BBJHJBLMKII PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* CJIGLGKLBNP; // 0x28
	::Foundation::AssetPath NBFAKICCKOL; // 0x30
	::System::UInt64 PMFAHCPGHPF; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 ANPPFJNCKBE; // 0x4C

	::System::Void _ctor(::BBJHJBLMKII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BBJHJBLMKII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PGCJNPNPJON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::UInt64 KNCHGOLNIAP()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCJNPNPJON_KNCHGOLNIAP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCJNPNPJON_LHFANFEPJHL_OFFSET))(this);
	}

	::Foundation::AssetPath BBAGCFFMDIG()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCJNPNPJON_BBAGCFFMDIG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGCJNPNPJON_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCJNPNPJON_DJOBENINBLG_OFFSET))(this);
	}
};
