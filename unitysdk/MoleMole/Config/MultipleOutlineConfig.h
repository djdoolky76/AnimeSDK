#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }

#define MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x8CC520)
#define MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x8CC620)
#define MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x8CC5C0)
#define MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x8CC530)
#define MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x8CC630)

namespace MoleMole::Config
{
	inline static constexpr unsigned int MultipleOutlineConfig_TypeDefinitionIndex = 87562;

	struct alignas(8) MultipleOutlineConfig
	{
		::System::String* Identifier; // 0x10
		::System::String* OverlayOutlineConfig; // 0x18

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLEOUTLINECONFIG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
