#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class SuiteWeightEntry; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17606DB0)
#define MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17606D50)
#define MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x176069C0)
#define MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17606A40)
#define MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17607060)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DifficultyRandomSuiteConfig_TypeDefinitionIndex = 72385;

	class DifficultyRandomSuiteConfig : public ::System::Object
	{
	public:
		::System::Int32 Difficulty; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::Config::SuiteWeightEntry*>* SuiteWeights; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DIFFICULTYRANDOMSUITECONFIG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
