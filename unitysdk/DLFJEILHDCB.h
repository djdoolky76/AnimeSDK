#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJKHCPCHFFC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DLFJEILHDCB_AMPCFKHNOEL_OFFSET UNITYSDK_OFFSET(0x16B34A20)
#define DLFJEILHDCB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B34B80)
#define DLFJEILHDCB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B34B70)
#define DLFJEILHDCB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B34B60)
#define DLFJEILHDCB__CTOR_OFFSET UNITYSDK_OFFSET(0x16B34A10)

inline static constexpr unsigned int DLFJEILHDCB_TypeDefinitionIndex = 12421;

class DLFJEILHDCB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CJKHCPCHFFC PCKGGOHFLAO; // 0x18
	::System::Int32 CGEMGDNLLDP; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::CJKHCPCHFFC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CJKHCPCHFFC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DLFJEILHDCB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AMPCFKHNOEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEILHDCB_AMPCFKHNOEL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEILHDCB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLFJEILHDCB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFJEILHDCB_DJOBENINBLG_OFFSET))(this);
	}
};
