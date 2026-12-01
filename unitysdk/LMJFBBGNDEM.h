#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBHFGADBJFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LMJFBBGNDEM_ABJIOJGLLLK_OFFSET UNITYSDK_OFFSET(0x1AB5E040)
#define LMJFBBGNDEM_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x1AB5DCD0)
#define LMJFBBGNDEM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB5DF50)
#define LMJFBBGNDEM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB5DCC0)
#define LMJFBBGNDEM_KMONOHJCCAC_OFFSET UNITYSDK_OFFSET(0x1AB5DE10)
#define LMJFBBGNDEM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB5E180)
#define LMJFBBGNDEM_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x1AB5E190)
#define LMJFBBGNDEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5DCB0)

inline static constexpr unsigned int LMJFBBGNDEM_TypeDefinitionIndex = 9235;

class LMJFBBGNDEM : public ::System::Object
{
public:
	::KBHFGADBJFG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 HNOBMPEGAEL; // 0x2C
	::System::Int32 MIJMAJJJNGF; // 0x30
	::System::Int32 BHGLINJPAID; // 0x34
	::System::Int32 OKBMLNAHAHD; // 0x38

	::System::Void _ctor(::KBHFGADBJFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBHFGADBJFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LMJFBBGNDEM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMJFBBGNDEM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJFBBGNDEM_CGHENMOIOKB_OFFSET))(this);
	}

	::System::Int32 KMONOHJCCAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJFBBGNDEM_KMONOHJCCAC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJFBBGNDEM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ABJIOJGLLLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJFBBGNDEM_ABJIOJGLLLK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJFBBGNDEM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJFBBGNDEM_MBDJEGKABAO_OFFSET))(this);
	}
};
