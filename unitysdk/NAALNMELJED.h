#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLLHOLMPGEH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NAALNMELJED_CDBPGGCFDPC_OFFSET UNITYSDK_OFFSET(0x18C46A70)
#define NAALNMELJED_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C46CF0)
#define NAALNMELJED_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C46F50)
#define NAALNMELJED_JCAPLKHPJCG_OFFSET UNITYSDK_OFFSET(0x18C46DF0)
#define NAALNMELJED_JINKLKNEMEM_OFFSET UNITYSDK_OFFSET(0x18C46BB0)
#define NAALNMELJED_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C46DE0)
#define NAALNMELJED__CTOR_OFFSET UNITYSDK_OFFSET(0x18C46A60)

inline static constexpr unsigned int NAALNMELJED_TypeDefinitionIndex = 15350;

class NAALNMELJED : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PLLHOLMPGEH PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean NANGGHGOGPA; // 0x2A
	::System::Byte IBBLKMJBGBE; // 0x2B
	::System::Int32 IKIJCJLDNDH; // 0x2C
	::System::Int32 OJALENLPBMD; // 0x30

	::System::Void _ctor(::PLLHOLMPGEH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLLHOLMPGEH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NAALNMELJED__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CDBPGGCFDPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAALNMELJED_CDBPGGCFDPC_OFFSET))(this);
	}

	::System::Int32 JINKLKNEMEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAALNMELJED_JINKLKNEMEM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAALNMELJED_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAALNMELJED_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Boolean JCAPLKHPJCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAALNMELJED_JCAPLKHPJCG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAALNMELJED_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
