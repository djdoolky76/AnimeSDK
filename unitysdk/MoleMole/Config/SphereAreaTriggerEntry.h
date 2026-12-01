#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D1797B0)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D179750)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D178D50)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D178DD0)
#define MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D179B90)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SphereAreaTriggerEntry_TypeDefinitionIndex = 63393;

	class SphereAreaTriggerEntry : public ::System::Object
	{
	public:
		::System::Single Radius; // 0x10
		::System::Single Hight; // 0x14
		::System::Int32 Priority; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* SoundActionKey; // 0x20
		::System::String* UIKey; // 0x28
		::System::String* Flag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPHEREAREATRIGGERENTRY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
