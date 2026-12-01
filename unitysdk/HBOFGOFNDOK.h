#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOGIKMDHDCI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HBOFGOFNDOK_CIHGBCFAKDJ_OFFSET UNITYSDK_OFFSET(0x145485A0)
#define HBOFGOFNDOK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145486F0)
#define HBOFGOFNDOK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145487E0)
#define HBOFGOFNDOK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145486E0)
#define HBOFGOFNDOK__CTOR_OFFSET UNITYSDK_OFFSET(0x14536680)

inline static constexpr unsigned int HBOFGOFNDOK_TypeDefinitionIndex = 12399;

class HBOFGOFNDOK : public ::System::Object
{
public:
	::MOGIKMDHDCI PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 JPFNEDLLECF; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::MOGIKMDHDCI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MOGIKMDHDCI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HBOFGOFNDOK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CIHGBCFAKDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOFGOFNDOK_CIHGBCFAKDJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOFGOFNDOK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOFGOFNDOK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBOFGOFNDOK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
