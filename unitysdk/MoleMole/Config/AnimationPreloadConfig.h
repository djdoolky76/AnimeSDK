#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }

#define MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x89B380)
#define MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x89B480)
#define MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x89B420)
#define MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x89B390)
#define MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x89B490)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimationPreloadConfig_TypeDefinitionIndex = 68170;

	struct alignas(8) AnimationPreloadConfig
	{
		::System::String* Name; // 0x10
		::System::String* AnimationClipPath; // 0x18

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATIONPRELOADCONFIG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
