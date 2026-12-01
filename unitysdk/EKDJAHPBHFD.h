#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIHFOLPOJOG.h"

namespace System { class EventArgs; }

#define EKDJAHPBHFD_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x205835A0)
#define EKDJAHPBHFD_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x20583930)
#define EKDJAHPBHFD_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x205838A0)
#define EKDJAHPBHFD_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x205837C0)
#define EKDJAHPBHFD__CTOR_OFFSET UNITYSDK_OFFSET(0x20583880)

inline static constexpr unsigned int EKDJAHPBHFD_TypeDefinitionIndex = 29959;

class EKDJAHPBHFD : public ::PIHFOLPOJOG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAHPBHFD__CTOR_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EKDJAHPBHFD_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAHPBHFD_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDJAHPBHFD_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EKDJAHPBHFD_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
