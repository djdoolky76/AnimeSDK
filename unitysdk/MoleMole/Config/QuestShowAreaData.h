#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDKKDAPDKMK.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }

#define MOLEMOLE_CONFIG_QUESTSHOWAREADATA_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x8A5640)
#define MOLEMOLE_CONFIG_QUESTSHOWAREADATA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x8A5770)
#define MOLEMOLE_CONFIG_QUESTSHOWAREADATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x8A56E0)
#define MOLEMOLE_CONFIG_QUESTSHOWAREADATA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x8A5650)
#define MOLEMOLE_CONFIG_QUESTSHOWAREADATA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x8A5740)

namespace MoleMole::Config
{
	inline static constexpr unsigned int QuestShowAreaData_TypeDefinitionIndex = 85853;

	struct alignas(8) QuestShowAreaData
	{
		::KDKKDAPDKMK AreaShapeType; // 0x10
		::System::Single RectAreaLength; // 0x14
		::System::Single RectAreaWidth; // 0x18
		::System::Single CircleAreaRadius; // 0x1C
		::System::Single DecalHeightTop; // 0x20
		::System::Single DecalHeightBottom; // 0x24
		::System::Single RadarHeightTop; // 0x28
		::System::Single RadarHeightBottom; // 0x2C
		::System::Boolean ShowEffect; // 0x30
		::System::Byte _padding0[0x7];
		::System::String* EffectName; // 0x38

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREADATA_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREADATA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREADATA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREADATA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_QUESTSHOWAREADATA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
