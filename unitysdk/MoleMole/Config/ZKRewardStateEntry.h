#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x194F5F60)
#define MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x194F5F00)
#define MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x194F58A0)
#define MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x194F5920)
#define MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x194F6330)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZKRewardStateEntry_TypeDefinitionIndex = 91793;

	class ZKRewardStateEntry : public ::System::Object
	{
	public:
		::System::String* StateKey; // 0x10
		::System::Int32 StateValue; // 0x18
		::MoleMole::Config::ValueCompareType CompareType; // 0x1C
		::System::Int32 NewRewardID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKREWARDSTATEENTRY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
