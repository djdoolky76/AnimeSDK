#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGELPCBFKGJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LDHHDDDLELJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D66A90)
#define LDHHDDDLELJ_FEDGDAMKPHN_OFFSET UNITYSDK_OFFSET(0x18D66B80)
#define LDHHDDDLELJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D66A70)
#define LDHHDDDLELJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D66A80)
#define LDHHDDDLELJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D66A60)

inline static constexpr unsigned int LDHHDDDLELJ_TypeDefinitionIndex = 12745;

class LDHHDDDLELJ : public ::System::Object
{
public:
	::PGELPCBFKGJ PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 AALAPANIBIK; // 0x2C

	::System::Void _ctor(::PGELPCBFKGJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PGELPCBFKGJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDHHDDDLELJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDHHDDDLELJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHHDDDLELJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHHDDDLELJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FEDGDAMKPHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDHHDDDLELJ_FEDGDAMKPHN_OFFSET))(this);
	}
};
