#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x87E110)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x87E080)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x87DFF0)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x87E0E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLevelGuideRouteEntry_TypeDefinitionIndex = 45762;

	struct alignas(8) ConfigLevelGuideRouteEntry
	{
		::System::String* RouteTag; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* EntryGroupMemberList; // 0x18

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEENTRY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
