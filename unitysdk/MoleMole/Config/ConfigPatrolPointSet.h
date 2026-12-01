#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIHLDCICMEO.h"
#include "unitysdk/MoleMole/Config/ConfigPatrolPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Config { class ConfigStreamGamePatrolReachedAction; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEA33C0)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1BEA4820)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BEA47C0)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BEA3AF0)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1BEA3B70)
#define MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA4CC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPatrolPointSet_TypeDefinitionIndex = 48077;

	class ConfigPatrolPointSet : public ::System::Object
	{
	public:
		::System::String* SetId; // 0x10
		::EIHLDCICMEO PatrolMode; // 0x18
		::System::Boolean UseNavMesh; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Single TurnSpeed; // 0x20
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPatrolPoint>* Points; // 0x28
		::MoleMole::Config::ConfigStreamGamePatrolReachedAction* DefaultOnPointReached; // 0x30
		::MoleMole::Config::ConfigStreamGamePatrolReachedAction* OnCycleEndReached; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET__CTOR_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPATROLPOINTSET_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
