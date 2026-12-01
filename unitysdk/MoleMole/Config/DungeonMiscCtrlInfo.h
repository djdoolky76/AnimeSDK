#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBGKFCOKNOJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x125BDD50)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x125BDCF0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x125BD8E0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x125BD960)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x125BDF80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DungeonMiscCtrlInfo_TypeDefinitionIndex = 77821;

	class DungeonMiscCtrlInfo : public ::System::Object
	{
	public:
		::FBGKFCOKNOJ CtrlType; // 0x10
		::System::Boolean EnableCtrl; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLINFO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
