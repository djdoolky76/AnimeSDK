#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1BE8B000)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BE8AFA0)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BE8ABC0)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1BE8AC40)
#define MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE8B2D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AbilitySpecialSyncEntry_TypeDefinitionIndex = 78463;

	class AbilitySpecialSyncEntry : public ::System::Object
	{
	public:
		::System::String* AbilityName; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* AbilitySpecials; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABILITYSPECIALSYNCENTRY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
