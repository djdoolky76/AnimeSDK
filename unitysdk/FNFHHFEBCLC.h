#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOPHDGDJIBI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FNFHHFEBCLC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145BD090)
#define FNFHHFEBCLC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145BD080)
#define FNFHHFEBCLC_JAMPLKHHFMK_OFFSET UNITYSDK_OFFSET(0x145BD180)
#define FNFHHFEBCLC_LDANFGNOFJG_OFFSET UNITYSDK_OFFSET(0x145BD2A0)
#define FNFHHFEBCLC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145BD290)
#define FNFHHFEBCLC__CTOR_OFFSET UNITYSDK_OFFSET(0x145BD070)

inline static constexpr unsigned int FNFHHFEBCLC_TypeDefinitionIndex = 16829;

class FNFHHFEBCLC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IOPHDGDJIBI PCKGGOHFLAO; // 0x18
	::System::String* PBEDHHIDPPP; // 0x28
	::System::Int32 MIKABHDCNAF; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::IOPHDGDJIBI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOPHDGDJIBI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FNFHHFEBCLC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNFHHFEBCLC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFHHFEBCLC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* JAMPLKHHFMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFHHFEBCLC_JAMPLKHHFMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFHHFEBCLC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LDANFGNOFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFHHFEBCLC_LDANFGNOFJG_OFFSET))(this);
	}
};
