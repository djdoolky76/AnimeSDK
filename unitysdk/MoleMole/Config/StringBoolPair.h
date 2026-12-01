#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_STRINGBOOLPAIR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x8CC770)
#define MOLEMOLE_CONFIG_STRINGBOOLPAIR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x8CC710)
#define MOLEMOLE_CONFIG_STRINGBOOLPAIR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x8CC680)
#define MOLEMOLE_CONFIG_STRINGBOOLPAIR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x8CC780)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StringBoolPair_TypeDefinitionIndex = 60511;

	struct alignas(8) StringBoolPair
	{
		::System::String* Key; // 0x10
		::System::Boolean Value; // 0x18

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STRINGBOOLPAIR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STRINGBOOLPAIR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STRINGBOOLPAIR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STRINGBOOLPAIR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
