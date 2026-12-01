#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIHFOLPOJOG.h"

namespace System { class EventArgs; }

#define IDBLFCKFKCB_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x20ADC750)
#define IDBLFCKFKCB_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x20ADC8E0)
#define IDBLFCKFKCB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x20ADC970)
#define IDBLFCKFKCB_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x20ADC810)
#define IDBLFCKFKCB__CTOR_OFFSET UNITYSDK_OFFSET(0x20ADC8D0)

inline static constexpr unsigned int IDBLFCKFKCB_TypeDefinitionIndex = 29657;

class IDBLFCKFKCB : public ::PIHFOLPOJOG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBLFCKFKCB__CTOR_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IDBLFCKFKCB_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBLFCKFKCB_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IDBLFCKFKCB_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBLFCKFKCB_PKBFKEOLKMJ_OFFSET))(this);
	}
};
