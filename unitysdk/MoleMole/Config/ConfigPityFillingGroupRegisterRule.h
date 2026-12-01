#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDungeonRegisterRuleBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D88FE60)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D88FE10)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D890220)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D8901C0)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D88FF70)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D88FFF0)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D890490)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D88FF60)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D8905F0)
#define MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D890480)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPityFillingGroupRegisterRule_TypeDefinitionIndex = 86480;

	class ConfigPityFillingGroupRegisterRule : public ::MoleMole::Config::ConfigDungeonRegisterRuleBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* ExceptGameplayTagList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDungeonRegisterRuleBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDungeonRegisterRuleBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigPityFillingGroupRegisterRule* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigPityFillingGroupRegisterRule*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigPityFillingGroupRegisterRule* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigPityFillingGroupRegisterRule*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPITYFILLINGGROUPREGISTERRULE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
