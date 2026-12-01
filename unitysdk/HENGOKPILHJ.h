#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define HENGOKPILHJ_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x130332A0)
#define HENGOKPILHJ_BDKECDMEFAP_OFFSET UNITYSDK_OFFSET(0x13033420)
#define HENGOKPILHJ_GBINLANLCKM_OFFSET UNITYSDK_OFFSET(0x130335E0)
#define HENGOKPILHJ_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x13033430)
#define HENGOKPILHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x130334C0)
#define HENGOKPILHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13033230)
#define HENGOKPILHJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13033550)
#define HENGOKPILHJ_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x13033340)
#define HENGOKPILHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13033410)

inline static constexpr unsigned int HENGOKPILHJ_TypeDefinitionIndex = 60198;

class HENGOKPILHJ : public ::DPMIMLBDKAI
{
public:
	::System::Int32 _FIDDCJMFPJN_k__BackingField; // 0x38
	::System::Int32 KENHJMPNBJN; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENGOKPILHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENGOKPILHJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HENGOKPILHJ_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENGOKPILHJ_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void BDKECDMEFAP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HENGOKPILHJ_BDKECDMEFAP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HENGOKPILHJ_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENGOKPILHJ_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENGOKPILHJ_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Int32 GBINLANLCKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HENGOKPILHJ_GBINLANLCKM_OFFSET))(this);
	}
};
