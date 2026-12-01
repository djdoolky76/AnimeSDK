#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObject; }
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CC1B870)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CC1B820)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CC1BC50)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC1BBF0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC1B980)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CC1BA00)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CC1C230)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CC1B970)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1CC1C540)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1CC1BEF0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_MHMLEGBEPBK_OFFSET UNITYSDK_OFFSET(0x1CC1BF90)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CC1C390)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC1C220)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDungeonLevelAbilityDecor_TypeDefinitionIndex = 81347;

	class ConfigDungeonLevelAbilityDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* LevelAbilityIDList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Void MHMLEGBEPBK(::Foundation::ViewObject::Donjon::DonjonFloorObject* MNOIFFDCEND)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_MHMLEGBEPBK_OFFSET))(this, MNOIFFDCEND);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigDungeonLevelAbilityDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigDungeonLevelAbilityDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigDungeonLevelAbilityDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigDungeonLevelAbilityDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONLEVELABILITYDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
