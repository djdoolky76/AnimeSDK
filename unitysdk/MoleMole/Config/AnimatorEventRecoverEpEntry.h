#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorEventEntry.h"

namespace MoleMole::Config { class AnimatorEvent; }

#define MOLEMOLE_CONFIG_ANIMATOREVENTRECOVEREPENTRY_CREATEANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0x1BE8C2E0)
#define MOLEMOLE_CONFIG_ANIMATOREVENTRECOVEREPENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE8C360)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorEventRecoverEpEntry_TypeDefinitionIndex = 81042;

	class AnimatorEventRecoverEpEntry : public ::MoleMole::Config::AnimatorEventEntry
	{
	public:
		::System::Single Amount; // 0x58
		::System::Boolean IgnoreRatio; // 0x5C
		::System::Byte _padding0[0x3];
		::System::Single Percentage; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRECOVEREPENTRY__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::AnimatorEvent* CreateAnimationEvent()
		{
			return ((::MoleMole::Config::AnimatorEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATOREVENTRECOVEREPENTRY_CREATEANIMATIONEVENT_OFFSET))(this);
		}
	};
}
