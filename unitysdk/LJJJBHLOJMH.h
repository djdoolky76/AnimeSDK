#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define LJJJBHLOJMH_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x13F4BE40)
#define LJJJBHLOJMH_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x13F4C3A0)
#define LJJJBHLOJMH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F4C280)
#define LJJJBHLOJMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F4BDD0)
#define LJJJBHLOJMH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13F4C310)
#define LJJJBHLOJMH_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x13F4C1A0)
#define LJJJBHLOJMH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F4C270)

inline static constexpr unsigned int LJJJBHLOJMH_TypeDefinitionIndex = 93093;

class LJJJBHLOJMH : public ::DPMIMLBDKAI
{
public:
	::System::Int32 KBKLGFPMOEN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJJBHLOJMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJJBHLOJMH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LJJJBHLOJMH_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJJBHLOJMH_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJJBHLOJMH_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJJBHLOJMH_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LJJJBHLOJMH_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
