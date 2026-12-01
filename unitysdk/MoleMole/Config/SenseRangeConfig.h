#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGGOOHIFODD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_SENSERANGECONFIG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1BCB9310)
#define MOLEMOLE_CONFIG_SENSERANGECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BCB92B0)
#define MOLEMOLE_CONFIG_SENSERANGECONFIG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BCB82A0)
#define MOLEMOLE_CONFIG_SENSERANGECONFIG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1BCB8320)
#define MOLEMOLE_CONFIG_SENSERANGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCB96E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SenseRangeConfig_TypeDefinitionIndex = 58271;

	class SenseRangeConfig : public ::System::Object
	{
	public:
		::System::String* NameKey; // 0x10
		::IGGOOHIFODD RangeType; // 0x18
		::System::Single Radius; // 0x1C
		::System::Single HalfAngleInDeg; // 0x20
		::System::Boolean AutoEnable; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single Bottom3DRaycast; // 0x28
		::System::Single Top3DRaycast; // 0x2C
		::System::Single RaycastAngleStep; // 0x30
		::System::Single GroundProjectionDistance; // 0x34
		::System::Single GroundProjectionMeshSplitHeightThreshold; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENSERANGECONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENSERANGECONFIG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENSERANGECONFIG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENSERANGECONFIG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENSERANGECONFIG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
