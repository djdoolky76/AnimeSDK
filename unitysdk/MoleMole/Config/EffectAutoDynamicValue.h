#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }

#define MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C146980)
#define MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C146DA0)
#define MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C1469E0)
#define MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C146E20)
#define MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C147850)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EffectAutoDynamicValue_TypeDefinitionIndex = 55825;

	class EffectAutoDynamicValue : public ::System::Object
	{
	public:
		::MoleMole::Config::DynamicFloat* EffStartSizeX; // 0x10
		::MoleMole::Config::DynamicFloat* EffStartSizeY; // 0x18
		::MoleMole::Config::DynamicFloat* EffFadeOutTime; // 0x20
		::MoleMole::Config::DynamicInt* EffectTarget; // 0x28
		::MoleMole::Config::DynamicFloat* EffFadeInTime; // 0x30
		::MoleMole::Config::DynamicFloat* EffHoldTime; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE__CTOR_OFFSET))(this);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTAUTODYNAMICVALUE_INTERNALFROMFLX_OFFSET))(this, node);
		}
	};
}
