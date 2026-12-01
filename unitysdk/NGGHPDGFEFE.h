#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLDIHDHKMPG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NGGHPDGFEFE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0C5220)
#define NGGHPDGFEFE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0C5450)
#define NGGHPDGFEFE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0C50D0)
#define NGGHPDGFEFE_ODGGPDLPMAE_OFFSET UNITYSDK_OFFSET(0x1E0C5310)
#define NGGHPDGFEFE_PMKALBEHMDP_OFFSET UNITYSDK_OFFSET(0x1E0C50E0)
#define NGGHPDGFEFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C50C0)

inline static constexpr unsigned int NGGHPDGFEFE_TypeDefinitionIndex = 17804;

class NGGHPDGFEFE : public ::System::Object
{
public:
	::GLDIHDHKMPG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 DMLHGDAOEED; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 CHMECLBLOGM; // 0x30

	::System::Void _ctor(::GLDIHDHKMPG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GLDIHDHKMPG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NGGHPDGFEFE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGHPDGFEFE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PMKALBEHMDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGHPDGFEFE_PMKALBEHMDP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGHPDGFEFE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ODGGPDLPMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGHPDGFEFE_ODGGPDLPMAE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGGHPDGFEFE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
