#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNOFEMGEMEO.h"
#include "unitysdk/IDLDLLLLPIP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MOLEMOLE_CONFIG_NPCMONTAGECONFIG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B8E1CF0)
#define MOLEMOLE_CONFIG_NPCMONTAGECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8E1C90)
#define MOLEMOLE_CONFIG_NPCMONTAGECONFIG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8E1820)
#define MOLEMOLE_CONFIG_NPCMONTAGECONFIG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B8E18A0)
#define MOLEMOLE_CONFIG_NPCMONTAGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8E1FA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int NpcMontageConfig_TypeDefinitionIndex = 66708;

	class NpcMontageConfig : public ::System::Object
	{
	public:
		::System::Int32 MontageID; // 0x10
		::IDLDLLLLPIP MontageLayer; // 0x14
		::DNOFEMGEMEO MontageEndBehavior; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NPCMONTAGECONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NPCMONTAGECONFIG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NPCMONTAGECONFIG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NPCMONTAGECONFIG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NPCMONTAGECONFIG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
