#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define LHHKDHKGBBP_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x1AFC5870)
#define LHHKDHKGBBP_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x1AFC5A20)
#define LHHKDHKGBBP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1AFC5990)
#define LHHKDHKGBBP_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1AFC58C0)
#define LHHKDHKGBBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC5980)

inline static constexpr unsigned int LHHKDHKGBBP_TypeDefinitionIndex = 78201;

class LHHKDHKGBBP : public ::DPMIMLBDKAI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHKDHKGBBP__CTOR_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LHHKDHKGBBP_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHKDHKGBBP_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHKDHKGBBP_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LHHKDHKGBBP_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
