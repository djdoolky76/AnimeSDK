#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEHNFFMIPIE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FDIOFCJJNDI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x152A86C0)
#define FDIOFCJJNDI_FHACKNFFEOL_OFFSET UNITYSDK_OFFSET(0x152A8580)
#define FDIOFCJJNDI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x152A8A40)
#define FDIOFCJJNDI_KLGENPKPLEN_OFFSET UNITYSDK_OFFSET(0x152A88F0)
#define FDIOFCJJNDI_KPIGMAAGDJC_OFFSET UNITYSDK_OFFSET(0x152A87B0)
#define FDIOFCJJNDI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x152A8A30)
#define FDIOFCJJNDI__CTOR_OFFSET UNITYSDK_OFFSET(0x152A8570)

inline static constexpr unsigned int FDIOFCJJNDI_TypeDefinitionIndex = 15661;

class FDIOFCJJNDI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KEHNFFMIPIE PCKGGOHFLAO; // 0x18
	::System::Int32 LDNAPMACEHP; // 0x28
	::System::Int32 NDKGFFEIFAB; // 0x2C
	::System::Int32 APMIPMDIGDO; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::KEHNFFMIPIE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KEHNFFMIPIE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FDIOFCJJNDI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FHACKNFFEOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIOFCJJNDI_FHACKNFFEOL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIOFCJJNDI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KPIGMAAGDJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIOFCJJNDI_KPIGMAAGDJC_OFFSET))(this);
	}

	::System::Int32 KLGENPKPLEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIOFCJJNDI_KLGENPKPLEN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIOFCJJNDI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FDIOFCJJNDI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
