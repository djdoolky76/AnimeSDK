#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class GroupMemberStateValue; }
namespace MoleMole::Config { class NumIntervalByDifficulty; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C146600)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C1465A0)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C146060)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C1460E0)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET__CTOR_OFFSET UNITYSDK_OFFSET(0x1C146970)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DungeonRandomMemberSet_TypeDefinitionIndex = 68744;

	class DungeonRandomMemberSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* GamePlayTagList; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::Config::GroupMemberStateValue*>* StateValueList; // 0x18
		::System::Collections::Generic::List_1<::MoleMole::Config::NumIntervalByDifficulty*>* NumIntervalByDifficultyList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERSET_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
