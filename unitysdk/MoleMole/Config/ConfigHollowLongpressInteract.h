#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowInteractBase.h"
#include "unitysdk/MoleMole/Config/DragWhenInteractingType.h"
#include "unitysdk/MoleMole/Config/LongPressTotalTimeType.h"
#include "unitysdk/MoleMole/Config/LongPressTriggerStateType.h"

class FEBCBDPAACC;
namespace MoleMole::Config { class ConfigHollowInteractEffect; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWLONGPRESSINTERACT_CHECKTRIGGERONLYONCE_OFFSET UNITYSDK_OFFSET(0x1C12AAF0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWLONGPRESSINTERACT_GETINTERACTINSTANCE_OFFSET UNITYSDK_OFFSET(0x1C12AB50)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWLONGPRESSINTERACT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C12ABE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowLongpressInteract_TypeDefinitionIndex = 69921;

	class ConfigHollowLongpressInteract : public ::MoleMole::Config::ConfigHollowInteractBase
	{
	public:
		::MoleMole::Config::ConfigHollowInteractEffect* RealLongPressStartEvent; // 0x50
		::MoleMole::Config::ConfigHollowInteractEffect* IntervalEvent; // 0x58
		::MoleMole::Config::ConfigHollowInteractEffect* PressStartEvent; // 0x60
		::System::Boolean UseAttenuation; // 0x68
		::System::Boolean UseIntervalEventAsRealLongPressStart; // 0x69
		::System::Boolean TriggerOnlyOnce; // 0x6A
		::System::Byte _padding0[0x1];
		::System::Single LongAttenuation; // 0x6C
		::System::Single LongPressInterval; // 0x70
		::System::Single PressStartTime; // 0x74
		::System::Single PressTime; // 0x78
		::System::Single QuickClickInterval; // 0x7C
		::MoleMole::Config::LongPressTotalTimeType PressTimeType; // 0x80
		::System::Single ClickDelta; // 0x84
		::MoleMole::Config::LongPressTriggerStateType TriggerStateType; // 0x88
		::MoleMole::Config::DragWhenInteractingType DragInteractType; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWLONGPRESSINTERACT__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckTriggerOnlyOnce()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWLONGPRESSINTERACT_CHECKTRIGGERONLYONCE_OFFSET))(this);
		}

		::FEBCBDPAACC* GetInteractInstance(::System::String* key)
		{
			return ((::FEBCBDPAACC*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWLONGPRESSINTERACT_GETINTERACTINSTANCE_OFFSET))(this, key);
		}
	};
}
