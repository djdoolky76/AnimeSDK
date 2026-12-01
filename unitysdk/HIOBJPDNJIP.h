#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKDCMHKPAHC.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIOBJPDNJIP_FMPEKGHEDAM_1_OFFSET UNITYSDK_OFFSET(0x1A3FACF0)
#define HIOBJPDNJIP_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1A3FABC0)
#define HIOBJPDNJIP_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1A3FA9C0)
#define HIOBJPDNJIP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1A3FA960)
#define HIOBJPDNJIP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1A3FAB60)
#define HIOBJPDNJIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3FA950)

inline static constexpr unsigned int HIOBJPDNJIP_TypeDefinitionIndex = 62207;

class HIOBJPDNJIP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>* OGGKEHIDLDI; // 0x10
	::System::Boolean INFFCOBMMLO; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 OJBIMDDIEBI; // 0x1C
	::System::UInt32 PLFHJGJKELH; // 0x20
	::System::Int32 GEHPJMBBOHH; // 0x24
	::System::Int32 PEHNLPAMIND; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIOBJPDNJIP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIOBJPDNJIP_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::HIOBJPDNJIP* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::HIOBJPDNJIP*))((::PBYTE)hIl2Cpp + HIOBJPDNJIP_FOLMBAAKEGP_OFFSET))(PHHDCIKMJBO);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HIOBJPDNJIP_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH);
	}

	static ::HIOBJPDNJIP* FMPEKGHEDAM(::HIOBJPDNJIP* KGMDNMEJOKP)
	{
		return ((::HIOBJPDNJIP*(*)(::HIOBJPDNJIP*))((::PBYTE)hIl2Cpp + HIOBJPDNJIP_FMPEKGHEDAM_OFFSET))(KGMDNMEJOKP);
	}

	static ::HIOBJPDNJIP* FMPEKGHEDAM_1(::System::UInt32 PLFHJGJKELH)
	{
		return ((::HIOBJPDNJIP*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HIOBJPDNJIP_FMPEKGHEDAM_1_OFFSET))(PLFHJGJKELH);
	}
};
