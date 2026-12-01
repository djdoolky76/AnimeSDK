#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHFAIPDJEHE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KINEFEFFJIB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C40680)
#define KINEFEFFJIB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C40770)
#define KINEFEFFJIB_LAPHHLFPHII_OFFSET UNITYSDK_OFFSET(0x17C40780)
#define KINEFEFFJIB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C40670)
#define KINEFEFFJIB__CTOR_OFFSET UNITYSDK_OFFSET(0x17C40660)

inline static constexpr unsigned int KINEFEFFJIB_TypeDefinitionIndex = 14973;

class KINEFEFFJIB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::AHFAIPDJEHE PCKGGOHFLAO; // 0x18
	::System::String* IIFEPMDBODK; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::AHFAIPDJEHE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AHFAIPDJEHE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KINEFEFFJIB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KINEFEFFJIB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KINEFEFFJIB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KINEFEFFJIB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LAPHHLFPHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KINEFEFFJIB_LAPHHLFPHII_OFFSET))(this);
	}
};
