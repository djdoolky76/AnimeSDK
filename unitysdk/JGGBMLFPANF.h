#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define JGGBMLFPANF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1A096F40)
#define JGGBMLFPANF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1A096EB0)
#define JGGBMLFPANF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1A096DD0)
#define JGGBMLFPANF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A096EA0)

inline static constexpr unsigned int JGGBMLFPANF_TypeDefinitionIndex = 81930;

class JGGBMLFPANF : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::UInt32 AJPBKOLKLNG; // 0x14
	::System::UInt32 GDNLNMHIPEA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGBMLFPANF__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGBMLFPANF_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGBMLFPANF_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::JGGBMLFPANF* FMPEKGHEDAM()
	{
		return ((::JGGBMLFPANF*(*)())((::PBYTE)hIl2Cpp + JGGBMLFPANF_FMPEKGHEDAM_OFFSET))();
	}
};
