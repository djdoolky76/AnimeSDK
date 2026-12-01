#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HELJOHHFCLA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AJMIHKOEAEI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17ACAF00)
#define AJMIHKOEAEI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17ACAFF0)
#define AJMIHKOEAEI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17ACB000)
#define AJMIHKOEAEI_PKJDHLGPEJC_OFFSET UNITYSDK_OFFSET(0x17ACADF0)
#define AJMIHKOEAEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17ACADE0)

inline static constexpr unsigned int AJMIHKOEAEI_TypeDefinitionIndex = 15894;

class AJMIHKOEAEI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* IKELAEMMGEF; // 0x18
	::HELJOHHFCLA PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::HELJOHHFCLA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HELJOHHFCLA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AJMIHKOEAEI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PKJDHLGPEJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMIHKOEAEI_PKJDHLGPEJC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMIHKOEAEI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AJMIHKOEAEI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMIHKOEAEI_LHFANFEPJHL_OFFSET))(this);
	}
};
