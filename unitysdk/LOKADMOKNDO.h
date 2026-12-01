#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPHIHLHCAEP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LOKADMOKNDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C50060)
#define LOKADMOKNDO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17C4FC80)
#define LOKADMOKNDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C50040)
#define LOKADMOKNDO_IDOJODNCOPE_OFFSET UNITYSDK_OFFSET(0x17C4FF00)
#define LOKADMOKNDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C50050)
#define LOKADMOKNDO_LINMOELLCMB_OFFSET UNITYSDK_OFFSET(0x17C4FDC0)
#define LOKADMOKNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C4FC70)

inline static constexpr unsigned int LOKADMOKNDO_TypeDefinitionIndex = 12856;

class LOKADMOKNDO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BPHIHLHCAEP PCKGGOHFLAO; // 0x18
	::System::Int32 PLIADENIDAP; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 IMHPJGCBJIC; // 0x34

	::System::Void _ctor(::BPHIHLHCAEP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BPHIHLHCAEP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LOKADMOKNDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKADMOKNDO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LINMOELLCMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKADMOKNDO_LINMOELLCMB_OFFSET))(this);
	}

	::System::Int32 IDOJODNCOPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKADMOKNDO_IDOJODNCOPE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOKADMOKNDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKADMOKNDO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKADMOKNDO_DJOBENINBLG_OFFSET))(this);
	}
};
