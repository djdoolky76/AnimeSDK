#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALKOPHAFBDN.h"
#include "unitysdk/MFEIODAGJIC.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/PGKMPFJGJMI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class SenseRangeConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1DA61430)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA613D0)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA5FEA0)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1DA5FF20)
#define MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA61B10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PerceptionSenseConfig_TypeDefinitionIndex = 85893;

	class PerceptionSenseConfig : public ::System::Object
	{
	public:
		::System::String* NameKey; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::Config::SenseRangeConfig*>* RangeList; // 0x18
		::MFEIODAGJIC TargetFilter; // 0x20
		::MoleMole::Config::CampType TargetFilterCampType; // 0x24
		::System::Collections::Generic::List_1<::System::String*>* TargetFilterTagQuery; // 0x28
		::System::Int32 MaxQueryNum; // 0x30
		::System::Boolean UseRaycast; // 0x34
		::System::Byte _padding0[0x3];
		::ALKOPHAFBDN EventMode; // 0x38
		::System::Single TickInterval; // 0x3C
		::System::Boolean AutoEnable; // 0x40
		::System::Boolean UseLayered3DRaycast; // 0x41
		::System::Byte _padding1[0x2];
		::PGKMPFJGJMI PerceptionMode; // 0x44
		::System::String* SensorEffectKey; // 0x48
		::System::Single ProximityDetectionDistance; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PERCEPTIONSENSECONFIG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
