#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1DA4AAC0)
#define MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA4AA60)
#define MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA4A6C0)
#define MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1DA4A740)
#define MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA4AC60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigQuestBuddyPair_TypeDefinitionIndex = 41352;

	class ConfigQuestBuddyPair : public ::System::Object
	{
	public:
		::System::UInt32 QuestID; // 0x10
		::System::UInt32 RobotBuddyID; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGQUESTBUDDYPAIR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
