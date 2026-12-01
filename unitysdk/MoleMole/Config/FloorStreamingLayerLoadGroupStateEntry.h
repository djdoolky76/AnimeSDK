#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/FloorStreamingLayerLoadGroupStateCompareType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C149880)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C149820)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C1491D0)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C149250)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1C149C50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int FloorStreamingLayerLoadGroupStateEntry_TypeDefinitionIndex = 74118;

	class FloorStreamingLayerLoadGroupStateEntry : public ::System::Object
	{
	public:
		::System::Int32 GroupID; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* GroupState; // 0x18
		::System::Int32 GroupStateValue; // 0x20
		::MoleMole::Config::FloorStreamingLayerLoadGroupStateCompareType CompareType; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADGROUPSTATEENTRY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
