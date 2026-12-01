#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x88BD20)
#define MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x88BCC0)
#define MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x88BC30)
#define MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x88BD30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EtherEyesObjectConfig_TypeDefinitionIndex = 85107;

	struct alignas(4) EtherEyesObjectConfig
	{
		::MoleMole::Config::EtherEyesObjectType EtherEyesObjectType; // 0x10
		::System::Boolean canInteract; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 ZoomLockOffset; // 0x18
		::System::Boolean UseSpecialHighLightEffect; // 0x24

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ETHEREYESOBJECTCONFIG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
