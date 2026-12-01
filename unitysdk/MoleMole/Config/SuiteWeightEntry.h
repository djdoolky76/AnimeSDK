#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D4F5B40)
#define MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4F5AE0)
#define MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4F5740)
#define MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D4F57C0)
#define MOLEMOLE_CONFIG_SUITEWEIGHTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4F5E70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SuiteWeightEntry_TypeDefinitionIndex = 85902;

	class SuiteWeightEntry : public ::System::Object
	{
	public:
		::System::Int32 SuiteIndex; // 0x10
		::System::Int32 Weight; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUITEWEIGHTENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUITEWEIGHTENTRY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
