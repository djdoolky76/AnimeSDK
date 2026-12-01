#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17615F10)
#define MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17615EB0)
#define MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_FROMFLX_OFFSET UNITYSDK_OFFSET(0x176159B0)
#define MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17615A30)
#define MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x176161E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int VOStateAudioPortalCondition_TypeDefinitionIndex = 92014;

	class VOStateAudioPortalCondition : public ::System::Object
	{
	public:
		::System::String* StateKey; // 0x10
		::MoleMole::Config::ValueCompareType CompareType; // 0x18
		::System::Int32 StateValue; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_VOSTATEAUDIOPORTALCONDITION_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
