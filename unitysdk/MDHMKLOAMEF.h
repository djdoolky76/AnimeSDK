#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFMEAFDGBCF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MDHMKLOAMEF_CGLONOOGEGI_OFFSET UNITYSDK_OFFSET(0x1E0BC9B0)
#define MDHMKLOAMEF_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x1E0BC850)
#define MDHMKLOAMEF_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x1E0BCC40)
#define MDHMKLOAMEF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0BC760)
#define MDHMKLOAMEF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0BC9A0)
#define MDHMKLOAMEF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0BC990)
#define MDHMKLOAMEF_OFBHONCACHL_OFFSET UNITYSDK_OFFSET(0x1E0BCAF0)
#define MDHMKLOAMEF_OKBDMEEFPCE_OFFSET UNITYSDK_OFFSET(0x1E0BCD80)
#define MDHMKLOAMEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BC750)

inline static constexpr unsigned int MDHMKLOAMEF_TypeDefinitionIndex = 17465;

class MDHMKLOAMEF : public ::System::Object
{
public:
	::System::String* CEOCFNFFAKF; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PFMEAFDGBCF PCKGGOHFLAO; // 0x20
	::System::UInt64 AFEAILKKLHB; // 0x30
	::System::Int32 GNKAMCDLMPN; // 0x38
	::System::Int32 IABABPHAKOK; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MCIEHMLJHIN; // 0x44

	::System::Void _ctor(::PFMEAFDGBCF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PFMEAFDGBCF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MDHMKLOAMEF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CIJBKNHNJBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGLONOOGEGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_CGLONOOGEGI_OFFSET))(this);
	}

	::System::UInt64 OFBHONCACHL()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_OFBHONCACHL_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::String* OKBDMEEFPCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHMKLOAMEF_OKBDMEEFPCE_OFFSET))(this);
	}
};
