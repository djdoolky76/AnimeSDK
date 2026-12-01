#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNPJLCEHANJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NIHMPNNLFBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E788910)
#define NIHMPNNLFBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E788A00)
#define NIHMPNNLFBA_HNKHNBLLCLN_OFFSET UNITYSDK_OFFSET(0x1E7887D0)
#define NIHMPNNLFBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E788680)
#define NIHMPNNLFBA_OBKAGBNEKPK_OFFSET UNITYSDK_OFFSET(0x1E788690)
#define NIHMPNNLFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E788670)

inline static constexpr unsigned int NIHMPNNLFBA_TypeDefinitionIndex = 12390;

class NIHMPNNLFBA : public ::System::Object
{
public:
	::PNPJLCEHANJ PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 PAOFJKLGOAD; // 0x2C
	::System::Int32 NKBILLCCPGA; // 0x30

	::System::Void _ctor(::PNPJLCEHANJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PNPJLCEHANJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NIHMPNNLFBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHMPNNLFBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OBKAGBNEKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHMPNNLFBA_OBKAGBNEKPK_OFFSET))(this);
	}

	::System::Int32 HNKHNBLLCLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHMPNNLFBA_HNKHNBLLCLN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHMPNNLFBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIHMPNNLFBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
