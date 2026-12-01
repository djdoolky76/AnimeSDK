#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Config { class ConfigStreamGamePatrolReachedAction; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGPATROLPOINT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x888680)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINT_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x8887B0)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x888720)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x888690)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINT_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x888780)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPatrolPoint_TypeDefinitionIndex = 92098;

	struct alignas(8) ConfigPatrolPoint
	{
		::System::String* PointKey; // 0x10
		::MoleMole::Config::ConfigStreamGamePatrolReachedAction* OnReached; // 0x18

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINT_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINT_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINT_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINT_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINT_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
