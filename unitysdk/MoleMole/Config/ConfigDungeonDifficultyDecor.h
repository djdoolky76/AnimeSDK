#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CC1AB90)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CC1AB80)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CC1B090)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC1B030)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC1ACA0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CC1AD20)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CC1B480)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CC1AC90)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1CC1B5E0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1CC1B3D0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CC1B670)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC1B470)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDungeonDifficultyDecor_TypeDefinitionIndex = 45964;

	class ConfigDungeonDifficultyDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Int32 DifficultyTagID; // 0x18
		::System::Boolean IsDynamicDifficulty; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigDungeonDifficultyDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigDungeonDifficultyDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::ConfigDungeonDifficultyDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigDungeonDifficultyDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONDIFFICULTYDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
