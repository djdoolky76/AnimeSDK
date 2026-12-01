#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLKNODOKGFH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BFBDCJIKLFE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174D64D0)
#define BFBDCJIKLFE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174D65C0)
#define BFBDCJIKLFE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174D64C0)
#define BFBDCJIKLFE_OAMLLNJAHLC_OFFSET UNITYSDK_OFFSET(0x174D65D0)
#define BFBDCJIKLFE__CTOR_OFFSET UNITYSDK_OFFSET(0x174D64B0)

inline static constexpr unsigned int BFBDCJIKLFE_TypeDefinitionIndex = 12244;

class BFBDCJIKLFE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PLKNODOKGFH PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 AKGEJHKFPND; // 0x2C

	::System::Void _ctor(::PLKNODOKGFH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLKNODOKGFH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BFBDCJIKLFE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBDCJIKLFE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBDCJIKLFE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFBDCJIKLFE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OAMLLNJAHLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBDCJIKLFE_OAMLLNJAHLC_OFFSET))(this);
	}
};
