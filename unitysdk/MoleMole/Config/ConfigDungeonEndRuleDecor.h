#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1452D1A0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1452D130)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1452D710)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1452D6B0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1452D2B0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1452D330)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1452DC90)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1452D2A0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1452DAE0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1452DAD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDungeonEndRuleDecor_TypeDefinitionIndex = 47696;

	class ConfigDungeonEndRuleDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* GroupIDList; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* GamePlayTagList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigDungeonEndRuleDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigDungeonEndRuleDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigDungeonEndRuleDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigDungeonEndRuleDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDRULEDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}
	};
}
