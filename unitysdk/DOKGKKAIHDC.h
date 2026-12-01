#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECECCAKIKKJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DOKGKKAIHDC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168A96B0)
#define DOKGKKAIHDC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168A96A0)
#define DOKGKKAIHDC_LEBFPJPJFCB_OFFSET UNITYSDK_OFFSET(0x168A9560)
#define DOKGKKAIHDC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168A97A0)
#define DOKGKKAIHDC__CTOR_OFFSET UNITYSDK_OFFSET(0x168A9550)

inline static constexpr unsigned int DOKGKKAIHDC_TypeDefinitionIndex = 10768;

class DOKGKKAIHDC : public ::System::Object
{
public:
	::ECECCAKIKKJ PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 OCLJJPLBHGD; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::ECECCAKIKKJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ECECCAKIKKJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DOKGKKAIHDC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LEBFPJPJFCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKGKKAIHDC_LEBFPJPJFCB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DOKGKKAIHDC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKGKKAIHDC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKGKKAIHDC_LHFANFEPJHL_OFFSET))(this);
	}
};
