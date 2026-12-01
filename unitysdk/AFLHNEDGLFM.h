#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEFJMAKHNME.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define AFLHNEDGLFM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16886EC0)
#define AFLHNEDGLFM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16887120)
#define AFLHNEDGLFM_IDFJHMFMOKD_OFFSET UNITYSDK_OFFSET(0x16887130)
#define AFLHNEDGLFM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16887110)
#define AFLHNEDGLFM_NOCDNEHLJOP_OFFSET UNITYSDK_OFFSET(0x16886FB0)
#define AFLHNEDGLFM__CTOR_OFFSET UNITYSDK_OFFSET(0x16886EB0)

inline static constexpr unsigned int AFLHNEDGLFM_TypeDefinitionIndex = 16001;

class AFLHNEDGLFM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KEFJMAKHNME PCKGGOHFLAO; // 0x18
	::System::Single JEPBPFFHPMM; // 0x28
	::System::Single IHEIOCBBNNE; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::KEFJMAKHNME PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KEFJMAKHNME, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AFLHNEDGLFM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLHNEDGLFM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Single NOCDNEHLJOP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLHNEDGLFM_NOCDNEHLJOP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLHNEDGLFM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFLHNEDGLFM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single IDFJHMFMOKD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLHNEDGLFM_IDFJHMFMOKD_OFFSET))(this);
	}
};
