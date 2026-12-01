#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABHPPMCCNDO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LAIKMBDAPBK_AKIPGOJHEIC_OFFSET UNITYSDK_OFFSET(0x1825EC70)
#define LAIKMBDAPBK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1825EDC0)
#define LAIKMBDAPBK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1825EDB0)
#define LAIKMBDAPBK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1825EEB0)
#define LAIKMBDAPBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1825EC60)

inline static constexpr unsigned int LAIKMBDAPBK_TypeDefinitionIndex = 13235;

class LAIKMBDAPBK : public ::System::Object
{
public:
	::ABHPPMCCNDO PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 GFOEFFNKFBC; // 0x2C

	::System::Void _ctor(::ABHPPMCCNDO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ABHPPMCCNDO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LAIKMBDAPBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AKIPGOJHEIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIKMBDAPBK_AKIPGOJHEIC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LAIKMBDAPBK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIKMBDAPBK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIKMBDAPBK_LHFANFEPJHL_OFFSET))(this);
	}
};
