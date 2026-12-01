#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"

namespace System { class EventArgs; }

#define HALHOOMJMBI_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x15FE0A90)
#define HALHOOMJMBI_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x15FE0CB0)
#define HALHOOMJMBI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15FE0C20)
#define HALHOOMJMBI_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x15FE0B50)
#define HALHOOMJMBI__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE0C10)

inline static constexpr unsigned int HALHOOMJMBI_TypeDefinitionIndex = 48824;

class HALHOOMJMBI : public ::DPMIMLBDKAI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALHOOMJMBI__CTOR_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HALHOOMJMBI_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALHOOMJMBI_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALHOOMJMBI_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HALHOOMJMBI_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}
};
