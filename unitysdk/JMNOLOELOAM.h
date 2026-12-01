#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JMNOLOELOAM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7E8130)
#define JMNOLOELOAM_DFIHLPDGKDO_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define JMNOLOELOAM_ENNAODJHMLO_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define JMNOLOELOAM_HHNMDMEHGGI_OFFSET UNITYSDK_OFFSET(0x7E80E0)

inline static constexpr unsigned int JMNOLOELOAM_TypeDefinitionIndex = 43655;

struct alignas(4) JMNOLOELOAM
{
	::System::Boolean CGJMCPCFLDM; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 _FCLOKOCOIDE_k__BackingField; // 0x14

	::System::Int32 ENNAODJHMLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNOLOELOAM_ENNAODJHMLO_OFFSET))(this);
	}

	::System::Void DFIHLPDGKDO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMNOLOELOAM_DFIHLPDGKDO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HHNMDMEHGGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNOLOELOAM_HHNMDMEHGGI_OFFSET))(this);
	}

	::System::Boolean APNOPDLLKKA(::System::Single DFAGPDKEHCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JMNOLOELOAM_APNOPDLLKKA_OFFSET))(this, DFAGPDKEHCL);
	}
};
