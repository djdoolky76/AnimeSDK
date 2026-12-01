#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class FloorStreamingLayerLoadGroupStateEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18CBF420)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CBF3C0)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18CBF010)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18CBF090)
#define MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x18CBF630)

namespace MoleMole::Config
{
	inline static constexpr unsigned int FloorStreamingLayerLoadEntry_TypeDefinitionIndex = 75778;

	class FloorStreamingLayerLoadEntry : public ::System::Object
	{
	public:
		::System::String* LayerName; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::Config::FloorStreamingLayerLoadGroupStateEntry*>* StateList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLOORSTREAMINGLAYERLOADENTRY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
