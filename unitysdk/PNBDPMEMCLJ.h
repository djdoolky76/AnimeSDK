#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLANECLGMMO.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PNBDPMEMCLJ_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1CF338A0)
#define PNBDPMEMCLJ_ONSCENEANIMATIONINTERRUPT_OFFSET UNITYSDK_OFFSET(0x1CF33850)
#define PNBDPMEMCLJ_ONSCENEANIMATIONPLAY_OFFSET UNITYSDK_OFFSET(0x1CF337E0)
#define PNBDPMEMCLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF337D0)

inline static constexpr unsigned int PNBDPMEMCLJ_TypeDefinitionIndex = 40958;

class PNBDPMEMCLJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBDPMEMCLJ__CTOR_OFFSET))(this);
	}

	::CLANECLGMMO OnSceneAnimationPlay(::System::String* CNJMCOCIPCD, ::System::Int32 AFEPEPIJDLK, ::System::Int32 BGLOKBHMIHK, ::System::Boolean IHHPJBEJBEE, ::System::Boolean BMCDDEPLJHK)
	{
		return ((::CLANECLGMMO(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PNBDPMEMCLJ_ONSCENEANIMATIONPLAY_OFFSET))(this, CNJMCOCIPCD, AFEPEPIJDLK, BGLOKBHMIHK, IHHPJBEJBEE, BMCDDEPLJHK);
	}

	::CLANECLGMMO OnSceneAnimationInterrupt(::System::String* CNJMCOCIPCD)
	{
		return ((::CLANECLGMMO(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PNBDPMEMCLJ_ONSCENEANIMATIONINTERRUPT_OFFSET))(this, CNJMCOCIPCD);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBDPMEMCLJ_CIMGJNBCKKP_OFFSET))(this);
	}
};
