#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA519A0)
#define MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1DA524C0)
#define MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA52460)
#define MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA51E00)
#define MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1DA51E80)
#define MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA52890)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigStreamGamePatrolReachedAction_TypeDefinitionIndex = 50774;

	class ConfigStreamGamePatrolReachedAction : public ::System::Object
	{
	public:
		::System::Boolean Wait; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single WaitDurationSeconds; // 0x14
		::System::Boolean FireEvent; // 0x18
		::System::Boolean PausePatrol; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION__CTOR_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSTREAMGAMEPATROLREACHEDACTION_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
