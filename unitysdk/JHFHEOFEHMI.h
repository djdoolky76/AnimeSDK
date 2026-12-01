#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEIHBMHNELD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JHFHEOFEHMI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1890C880)
#define JHFHEOFEHMI_GNBECAEJEKP_OFFSET UNITYSDK_OFFSET(0x1890C5F0)
#define JHFHEOFEHMI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1890C730)
#define JHFHEOFEHMI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1890C970)
#define JHFHEOFEHMI_NMOEGCALHHN_OFFSET UNITYSDK_OFFSET(0x1890C740)
#define JHFHEOFEHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1890C5E0)

inline static constexpr unsigned int JHFHEOFEHMI_TypeDefinitionIndex = 12582;

class JHFHEOFEHMI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KEIHBMHNELD PCKGGOHFLAO; // 0x18
	::System::Int32 NAGOPGHFHIC; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 AIDELHMPEGL; // 0x30

	::System::Void _ctor(::KEIHBMHNELD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KEIHBMHNELD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JHFHEOFEHMI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GNBECAEJEKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFHEOFEHMI_GNBECAEJEKP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JHFHEOFEHMI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NMOEGCALHHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFHEOFEHMI_NMOEGCALHHN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFHEOFEHMI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFHEOFEHMI_LHFANFEPJHL_OFFSET))(this);
	}
};
