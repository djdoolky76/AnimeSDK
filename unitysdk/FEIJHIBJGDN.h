#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCGFFOFCKHI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FEIJHIBJGDN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DE5790)
#define FEIJHIBJGDN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DE5780)
#define FEIJHIBJGDN_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x16DE5640)
#define FEIJHIBJGDN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DE5880)
#define FEIJHIBJGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE5630)

inline static constexpr unsigned int FEIJHIBJGDN_TypeDefinitionIndex = 11004;

class FEIJHIBJGDN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FCGFFOFCKHI PCKGGOHFLAO; // 0x18
	::System::Int32 OFEJJIBFABD; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::FCGFFOFCKHI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FCGFFOFCKHI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FEIJHIBJGDN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIJHIBJGDN_KINECFOLAID_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEIJHIBJGDN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIJHIBJGDN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIJHIBJGDN_LHFANFEPJHL_OFFSET))(this);
	}
};
