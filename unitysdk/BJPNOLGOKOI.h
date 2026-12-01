#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALEMICGONAH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BJPNOLGOKOI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190A6210)
#define BJPNOLGOKOI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190A6200)
#define BJPNOLGOKOI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190A6300)
#define BJPNOLGOKOI_LHMFGLMPGHF_OFFSET UNITYSDK_OFFSET(0x190A6310)
#define BJPNOLGOKOI__CTOR_OFFSET UNITYSDK_OFFSET(0x190A61F0)

inline static constexpr unsigned int BJPNOLGOKOI_TypeDefinitionIndex = 11490;

class BJPNOLGOKOI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ALEMICGONAH PCKGGOHFLAO; // 0x18
	::System::Int32 DDFOJNMJCOC; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::ALEMICGONAH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ALEMICGONAH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BJPNOLGOKOI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJPNOLGOKOI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPNOLGOKOI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPNOLGOKOI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LHMFGLMPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPNOLGOKOI_LHMFGLMPGHF_OFFSET))(this);
	}
};
