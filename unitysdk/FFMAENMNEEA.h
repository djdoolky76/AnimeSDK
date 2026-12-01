#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNLBAAEDCFO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FFMAENMNEEA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17B10920)
#define FFMAENMNEEA_FJNFCLCAIGP_OFFSET UNITYSDK_OFFSET(0x17B107E0)
#define FFMAENMNEEA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17B10A20)
#define FFMAENMNEEA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17B10A10)
#define FFMAENMNEEA_PNOIOKOFEOO_OFFSET UNITYSDK_OFFSET(0x17B10A30)
#define FFMAENMNEEA__CTOR_OFFSET UNITYSDK_OFFSET(0x17B107D0)

inline static constexpr unsigned int FFMAENMNEEA_TypeDefinitionIndex = 16517;

class FFMAENMNEEA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GNLBAAEDCFO PCKGGOHFLAO; // 0x18
	::System::String* EKBKJCIIHFF; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CLMKKONEIMH; // 0x34

	::System::Void _ctor(::GNLBAAEDCFO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GNLBAAEDCFO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FFMAENMNEEA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FJNFCLCAIGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMAENMNEEA_FJNFCLCAIGP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMAENMNEEA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMAENMNEEA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFMAENMNEEA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PNOIOKOFEOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMAENMNEEA_PNOIOKOFEOO_OFFSET))(this);
	}
};
