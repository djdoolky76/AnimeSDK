#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D887390)
#define MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D887330)
#define MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D886F90)
#define MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D887010)
#define MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D887620)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDifficultyTagPair_TypeDefinitionIndex = 54073;

	class ConfigDifficultyTagPair : public ::System::Object
	{
	public:
		::System::Int32 DifficultyType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* GameplayTag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDIFFICULTYTAGPAIR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
