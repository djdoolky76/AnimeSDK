#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNBEPGFJDME.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GECEGOBPHAO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1904CF80)
#define GECEGOBPHAO_FFFJBBNLFAF_OFFSET UNITYSDK_OFFSET(0x1904CE30)
#define GECEGOBPHAO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1904CE20)
#define GECEGOBPHAO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1904CF70)
#define GECEGOBPHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1904CE10)

inline static constexpr unsigned int GECEGOBPHAO_TypeDefinitionIndex = 17910;

class GECEGOBPHAO : public ::System::Object
{
public:
	::KNBEPGFJDME PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 EKNNOBEFBIM; // 0x2C

	::System::Void _ctor(::KNBEPGFJDME PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KNBEPGFJDME, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GECEGOBPHAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GECEGOBPHAO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FFFJBBNLFAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEGOBPHAO_FFFJBBNLFAF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEGOBPHAO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEGOBPHAO_DJOBENINBLG_OFFSET))(this);
	}
};
