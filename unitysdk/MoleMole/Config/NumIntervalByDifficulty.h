#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1DA5ECC0)
#define MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA5EC60)
#define MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA5E770)
#define MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1DA5E7F0)
#define MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA5F0F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int NumIntervalByDifficulty_TypeDefinitionIndex = 85823;

	class NumIntervalByDifficulty : public ::System::Object
	{
	public:
		::System::Int32 DifficultyType; // 0x10
		::System::Int32 IntervalMin; // 0x14
		::System::Int32 IntervalMax; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_NUMINTERVALBYDIFFICULTY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
