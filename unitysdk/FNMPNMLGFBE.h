#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMIMLBDKAI.h"
#include "unitysdk/FAMKFGMPCII.h"

namespace System { class EventArgs; }

#define FNMPNMLGFBE_AINMOHAPFPG_OFFSET UNITYSDK_OFFSET(0x18EBFF40)
#define FNMPNMLGFBE_GHMLEMEKOLB_OFFSET UNITYSDK_OFFSET(0x18EC0290)
#define FNMPNMLGFBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EC0320)
#define FNMPNMLGFBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EBFDE0)
#define FNMPNMLGFBE_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x18EC03B0)
#define FNMPNMLGFBE_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x18EC0170)
#define FNMPNMLGFBE__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC0280)

inline static constexpr unsigned int FNMPNMLGFBE_TypeDefinitionIndex = 74035;

class FNMPNMLGFBE : public ::DPMIMLBDKAI
{
public:
	::System::Int32 BMGIMPHNDFL; // 0x38
	::FAMKFGMPCII BKINJKEGOHP; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMPNMLGFBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMPNMLGFBE_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AINMOHAPFPG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FNMPNMLGFBE_AINMOHAPFPG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMPNMLGFBE_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void GHMLEMEKOLB(::System::EventArgs* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FNMPNMLGFBE_GHMLEMEKOLB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMPNMLGFBE_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMPNMLGFBE_PKBFKEOLKMJ_OFFSET))(this);
	}
};
