#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CC4CAD0)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC4CA70)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC4C6C0)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CC4C740)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC4CD60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZKItemConsumeUnlockState_TypeDefinitionIndex = 41381;

	class ZKItemConsumeUnlockState : public ::System::Object
	{
	public:
		::System::String* StateName; // 0x10
		::System::Int32 StateValue; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMEUNLOCKSTATE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
