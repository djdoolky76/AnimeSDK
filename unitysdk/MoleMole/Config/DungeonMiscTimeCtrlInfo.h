#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNMBHNNHNII.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D4EFB70)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4EFB10)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4EF700)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D4EF780)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4EFDA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DungeonMiscTimeCtrlInfo_TypeDefinitionIndex = 59233;

	class DungeonMiscTimeCtrlInfo : public ::System::Object
	{
	public:
		::DNMBHNNHNII InLevelPauseDialog; // 0x10
		::System::Boolean EnableCtrl; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLINFO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
