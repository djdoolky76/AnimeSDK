#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKBLHHKMHJO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KGICBDNANJC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158CA2F0)
#define KGICBDNANJC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158CA3E0)
#define KGICBDNANJC_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x158CA060)
#define KGICBDNANJC_KHJIFCDKGNK_OFFSET UNITYSDK_OFFSET(0x158CA1B0)
#define KGICBDNANJC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158CA1A0)
#define KGICBDNANJC__CTOR_OFFSET UNITYSDK_OFFSET(0x158CA050)

inline static constexpr unsigned int KGICBDNANJC_TypeDefinitionIndex = 12712;

class KGICBDNANJC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HKBLHHKMHJO PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 KDONCMPMEJO; // 0x2C
	::System::Int32 ENIIGMLNEMP; // 0x30

	::System::Void _ctor(::HKBLHHKMHJO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HKBLHHKMHJO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KGICBDNANJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICBDNANJC_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICBDNANJC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KHJIFCDKGNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICBDNANJC_KHJIFCDKGNK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICBDNANJC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KGICBDNANJC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
