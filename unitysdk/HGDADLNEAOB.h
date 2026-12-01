#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOLOHLOODKC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HGDADLNEAOB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FB5750)
#define HGDADLNEAOB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FB5850)
#define HGDADLNEAOB_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x17FB5610)
#define HGDADLNEAOB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FB5840)
#define HGDADLNEAOB__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB5600)

inline static constexpr unsigned int HGDADLNEAOB_TypeDefinitionIndex = 11536;

class HGDADLNEAOB : public ::System::Object
{
public:
	::FOLOHLOODKC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 KDONCMPMEJO; // 0x2C

	::System::Void _ctor(::FOLOHLOODKC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOLOHLOODKC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HGDADLNEAOB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDADLNEAOB_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDADLNEAOB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDADLNEAOB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HGDADLNEAOB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
