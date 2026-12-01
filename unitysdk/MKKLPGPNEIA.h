#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPKIEIJPMKN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MKKLPGPNEIA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB6D300)
#define MKKLPGPNEIA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB6D2F0)
#define MKKLPGPNEIA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB6D1A0)
#define MKKLPGPNEIA_OGJIMLFAELN_OFFSET UNITYSDK_OFFSET(0x1AB6D1B0)
#define MKKLPGPNEIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB6D190)

inline static constexpr unsigned int MKKLPGPNEIA_TypeDefinitionIndex = 15078;

class MKKLPGPNEIA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FPKIEIJPMKN PCKGGOHFLAO; // 0x18
	::System::Int32 EHAJHBOBBEA; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::FPKIEIJPMKN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FPKIEIJPMKN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MKKLPGPNEIA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKLPGPNEIA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OGJIMLFAELN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKLPGPNEIA_OGJIMLFAELN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKKLPGPNEIA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKLPGPNEIA_DJOBENINBLG_OFFSET))(this);
	}
};
