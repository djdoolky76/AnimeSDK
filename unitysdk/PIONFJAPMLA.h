#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAOBOFPLADG.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define PIONFJAPMLA_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x1C1A5530)
#define PIONFJAPMLA_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x1C1A56C0)
#define PIONFJAPMLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1A57E0)
#define PIONFJAPMLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1A53F0)
#define PIONFJAPMLA_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1C1A5750)
#define PIONFJAPMLA_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1C1A55A0)
#define PIONFJAPMLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A56B0)

inline static constexpr unsigned int PIONFJAPMLA_TypeDefinitionIndex = 87850;

class PIONFJAPMLA : public ::DPMIMLBDKAI
{
public:
	::DAOBOFPLADG BKINJKEGOHP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIONFJAPMLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIONFJAPMLA_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PIONFJAPMLA_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIONFJAPMLA_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PIONFJAPMLA_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIONFJAPMLA_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIONFJAPMLA_HLFIANNEPJE_OFFSET))(this);
	}
};
