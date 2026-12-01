#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x8935C0)
#define MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x8936F0)
#define MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x893660)
#define MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x8935D0)
#define MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x8936C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigColliderRegisterData_TypeDefinitionIndex = 68961;

	struct alignas(8) ConfigColliderRegisterData
	{
		::System::String* ColliderName; // 0x10
		::System::Boolean ActiveState; // 0x18

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOLLIDERREGISTERDATA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
